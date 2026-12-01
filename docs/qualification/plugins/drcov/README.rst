QEMU DRCOV Code Coverage Tool
=============================

This tool generates code coverage reports without requiring
compiler-injected instrumentation (like ``-fprofile-arcs`` or
``-ftest-coverage``). Instead, it uses **QEMU emulation** to trace
execution at the instruction level, and an **LLDB Python script** to
map those executed instructions back to the original source code using
DWARF debug information.

--------------

Prerequisites
-------------

To run this tool, ensure the following installed on host system:

- **LLVM/Clang**: For cross-compiling the AArch64 targets.
- **QEMU (``qemu-aarch64``)**: To execute the cross-compiled binaries.
- **QEMU drcov Plugin**: A compiled ``libdrcov.so`` plugin for basic block tracing.
- **LLDB & Python 3**: For parsing DWARF metadata and mapping instruction hits.
- **LLVM Size (``llvm-size``)**: For extracting code section boundaries.
- **LCOV (``genhtml``)**: To generate the final HTML visual report.

--------------

Important Note: Patched QEMU Plugin Required
--------------------------------------------

This tool relies on custom arguments (``start_code``, ``end_code``,
``bin_path``) passed to the QEMU ``drcov`` plugin to filter the
coverage trace. **Patched version of the QEMU ``drcov`` plugin** must
be used, that supports these arguments.

The required version of ``drcov`` plugin can be found at branch ``v11.0.2-xt`` here:

https://github.com/xen-troops/qemu.git

--------------

Usage Guide (Step-by-Step)
--------------------------

Follow these steps to trace a program and generate a coverage report.

1. Cross-Compile the Target
~~~~~~~~~~~~~~~~~~~~~~~~~~~

Compile your C source file with DWARF debug info (``-g``) and no optimization (``-O0``).

.. code:: bash

   # Replace test_program with the name of your test program
   export TARGET=test_program

   clang -g -O0 \
     -target aarch64-unknown-linux-gnu \
     -I /usr/aarch64-linux-gnu/include \
     -std=gnu99 -fno-common -fno-builtin \
     -static ${TARGET}.c -o ${TARGET}

2. Extract Executable Boundaries
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

Extract the start address and size of the ``.text`` section using ``llvm-size``.

.. code:: bash

   TEXT_ADDR=$(llvm-size -A -x ${TARGET} | awk '$1==".text" {print $3}')
   TEXT_SIZE=$(llvm-size -A -x ${TARGET} | awk '$1==".text" {print $2}')

   # Calculate the end address in hexadecimal
   END_HEX=$(printf "0x%x" $((${TEXT_ADDR} + ${TEXT_SIZE})))

   echo "Start Code: ${TEXT_ADDR}, End Code: ${END_HEX}"

3. Trace Execution with QEMU (``drcov``)
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

Execute the binary under ``qemu-aarch64``. Pass the plugin options
(the output trace filename, the ``.text`` boundaries, and the binary
path) as a comma-separated string to the ``-plugin`` flag.

.. code:: bash

   qemu-aarch64 -L /usr/aarch64-linux-gnu \
     -plugin <path_to_plugin>/libdrcov.so,filename=${TARGET}.drcov.trace,start_code=${TEXT_ADDR},end_code=${END_HEX},bin_path=${TARGET} \
     ./${TARGET}

*This produces the raw execution trace file: ``${TARGET}.drcov.trace``.*

4. Map Instructions to Source Code (LLDB)
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

Execute ``lldb`` in batch mode to run the Python coverage script
(``lldb_coverage.py``). Pass the ELF binary path, the raw trace file,
and the desired LCOV report destination as environment variables.

.. code:: bash

   ELF=${TARGET} COV_INPUT=${TARGET}.drcov.trace LCOV_OUT=${TARGET}_coverage.info \
     lldb --batch -o "command script import lldb_coverage.py"

*This parses the DWARF metadata, and creates the standard LCOV file: ``${TARGET}_coverage.info``.*

5. Generate HTML Visualization
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

Convert the generated ``.info`` file(s) into a coverage report using ``genhtml``.

.. code:: bash

   genhtml -o coverage-report ${TARGET}_coverage.info

**Done!** Open ``coverage-report/index.html`` in web browser to view the report.
