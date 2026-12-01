#define REACHED_MACRO(a)        \
                if (a != 0)     \
                    a++;        \

#define UNREACHED_MACRO(a)      \
                if (a != 0)     \
                    a++;        \

int test_func(int a)
{
    if (a > 0)
        REACHED_MACRO(a);

    if (a < 0)
        UNREACHED_MACRO(a);

    return a;
}

int main()
{
    int a = 2;

    test_func(a);

    return 0;
}