static inline int test_func(int a)
{
    if (a & 1)
        --a;

    return a;
}