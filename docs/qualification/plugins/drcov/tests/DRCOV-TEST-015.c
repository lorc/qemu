int test_func(int n)
{
    if (n <= 1)
        return 1;
    
    return n * test_func(n - 1);
}

int main()
{
    test_func(4);

    return 0;
}