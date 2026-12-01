int test_func(int a)
{
    int b = a;

#ifdef UNDEFINED
    b += 100;
    b *= 2;
#else
    b += 1;
#endif

    return b;
}

int main()
{
    test_func(5);

    return 0;
}