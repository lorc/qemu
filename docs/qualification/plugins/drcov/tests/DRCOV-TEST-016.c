int func1(int a, int b)
{
    return a + b;
}

int func2(int a, int b)
{
    return a - b;
}

int execute_func(int (*op)(int, int), int x, int y)
{
    return op(x, y);
}

int main()
{
    execute_func(func1, 10, 5);

    return 0;
}