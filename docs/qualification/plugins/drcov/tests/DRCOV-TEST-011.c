int test_func1(int a)
{
    if (a > 2)
        goto label;

    return a & 1;

label:
    a /= 2;
    return a;
}

int main()
{
    test_func1(15);
}