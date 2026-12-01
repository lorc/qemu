#include <stdbool.h>

int test_if_cond2(bool var)
{
    if (var)
        return 0;
    else
        return 1;
}

int test_if_cond1(bool var)
{
    if (var)
        return 0;
    else
        return 1;
}

int main()
{
    test_if_cond1(true);
    test_if_cond1(false);

    test_if_cond2(false);

    return 0;
}
