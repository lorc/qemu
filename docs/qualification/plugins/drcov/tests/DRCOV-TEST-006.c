#include <stdbool.h>

static int __attribute__((__always_inline__))
inlined_func1(bool a, bool b)
{
	if (a != b)
		return 42;
	return 1337;
}

int main()
{
    inlined_func1(1, 1);

    return 0;
}
