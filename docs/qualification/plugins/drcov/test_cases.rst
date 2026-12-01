DRCOV coverage tool qualification test cases
============================================

This document provides test cases that show that the tool satisfies the
requirements listed in requirements.rst

DRCOV-TEST-001
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`

Objective:
  Test basic control flow execution coverage.

Input data:
  Source code located at "tests/DRCOV-TEST-001.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report shows 100% code coverage for the test
  program.

DRCOV-TEST-002
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`

Objective:
  Test coverage for if conditions.

Input data:
  Source code located at "tests/DRCOV-TEST-002.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report shows 100% code coverage inside test_if_cond1() function.
  Report shows partial coverage for test_if_cond2() function: line 6 must
  not be marked as executed.

DRCOV-TEST-003
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`

Objective:
  Test that code coverage is correctly calculated within 'for' loop
  statements. Only actually executed lines should be marked within the
  loop body.

Input data:
  Source code located at "tests/DRCOV-TEST-003.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that only lines 6 and 8 are executed in 'for' loop.
  Line 9 must not be marked as executed.

DRCOV-TEST-004
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`

Objective:
  Test that only executed functions are marked as reached in coverage
  report.

Input data:
  Source code located at "tests/DRCOV-TEST-004.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report shows that only lines with test_func1() are executed. All lines
  within test_func2() function must not be marked executed.

DRCOV-TEST-005
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~DeadCode~1`

Objective:
  Test that dead code, which cannot be reached by execution flow, is not
  marked executed.

Input data:
  Source code located at "tests/DRCOV-TEST-005.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report shows that within func_call() lines 3-4 are executed. Lines 6-11
  could not be reached and thus must be marked as not executed.

DRCOV-TEST-006
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~Inlines~1`

Objective:
  Test that coverage results are correctly displayed for inlined
  functions.

Input data:
  Source code located at "tests/DRCOV-TEST-006.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report shows that executed code within inlined function at lines 6, 8
  is shown in the report; line 7 must not be marked executed. The call
  site for inlined function at line 13 must be marked as executed too.

DRCOV-TEST-007
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~Inlines~1`

Objective:
  Test that report correctly displays executed code within nested inline
  functions.

Input data:
  Source code located at "tests/DRCOV-TEST-007.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that for inlined_func1() lines 6-7 were executed;
  lines 8-10 must not be marked executed. Callsite for inlined functions
  at lines 16 and 21 must be marked executed.

DRCOV-TEST-008
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~Ternaries~1`

Objective:
  Test that report is correctly displayed for code within ternary
  assignments.

Input data:
  Source code located at "tests/DRCOV-TEST-008.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that for test_func1() all lines are executed. For
  test_func2(), lines 13 and 15 must not be marked as executed and the
  remaining lines must be executed.

DRCOV-TEST-009
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`
  - `DRCOV~SREQ~DeadCode~1`

Objective:
  Test that within loops, unreached code after 'break' statements is
  correctly marked as not executed.

Input data:
  Source code located at "tests/DRCOV-TEST-009.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that within 'do while' loop, only lines 6-9 are
  executed. Unreached code at lines 12-13 must not be marked as executed.

DRCOV-TEST-010
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`
  - `DRCOV~SREQ~DeadCode~1`

Objective:
  Test that within loops, unreached code after 'continue' statements is
  correctly marked as not executed.

Input data:
  Source code located at "tests/DRCOV-TEST-010.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that within 'while' loop, only lines 6-9 are executed.
  Unreached code at line 11 must not be marked as executed.

DRCOV-TEST-011
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`
  - `DRCOV~SREQ~DeadCode~1`

Objective:
  Test that for code with 'goto' statements only actually reached lines
  are shown in report.

Input data:
  Source code located at "tests/DRCOV-TEST-011.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that within test_func1() lines 2-3 and 9-10 are marked
  executed; line 6 must not be marked executed.

DRCOV-TEST-012
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~Macros~1`

Objective:
  Test that only reached macro is marked executed in report.

Input data:
  Source code located at "tests/DRCOV-TEST-012.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that only reached macro at line 12 is executed. Macro
  at line 15 must not be marked as executed.

DRCOV-TEST-013
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~Includes~1`

Objective:
  Test that code within include files is correctly marked as executed.

Input data:
  Source code located at "tests/DRCOV-TEST-013.c" and
  "tests/DRCOV-TEST-013.h"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that code within header file in test_func() function
  is executed.

DRCOV-TEST-014
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`
  - `DRCOV~SREQ~ControlStructures~1`

Objective:
  Test that reached code within 'switch' statements is correctly marked
  as executed.

Input data:
  Source code located at "tests/DRCOV-TEST-014.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that code within 'case 1,2,3' and 'default' is
  executed; the code for 'case 4' must not be marked executed.

DRCOV-TEST-015
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`

Objective:
  Test that recursive function calls correctly display executed lines.

Input data:
  Source code located at "tests/DRCOV-TEST-015.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show 100% coverage for test_func().

DRCOV-TEST-016
--------------

Covers:
  - `DRCOV~SREQ~BasicCoverage~1`

Objective:
  Test that functions called by pointers are correctly shown with
  coverage results.

Input data:
  Source code located at "tests/DRCOV-TEST-016.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show complete coverage for func1(). Lines within func2()
  must not be marked as executed.

DRCOV-TEST-017
--------------

Covers:
  - `DRCOV~SREQ~Ifdefs~1`

Objective:
  Test that code removed by the preprocessor is not shown in the report
  as executable code.

Input data:
  Source code located at "tests/DRCOV-TEST-017.c"

Test procedure:
  Run the provided test program and collect code coverage metrics with
  QEMU DRCOV tool according to the procedure described in the tool manual.

Expected results:
  Report must show that lines 6 and 7 are not executable; line 9 must be
  marked as executed.
