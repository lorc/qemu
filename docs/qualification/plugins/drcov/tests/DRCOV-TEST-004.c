int test_func1(int test)
{
    test += 1;
    
    return test;
}

int test_func2(int test)
{
    test /= 2;

    return test;
}

int main()
{
    test_func1(5);

    return 0;
}
