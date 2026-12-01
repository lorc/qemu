#include <stdbool.h>

static int __attribute__((__always_inline__))
inlined_func1(int arg)
{
	if (arg)
		return 1;
	if (!arg)
		return 2;
	return 3;
}

static int __attribute__((__always_inline__))
inlined_func2(void)
{
    return inlined_func1(true);
}

int main()
{
    inlined_func2();

    return 0;
}
