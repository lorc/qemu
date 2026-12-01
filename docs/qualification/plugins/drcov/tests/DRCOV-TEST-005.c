int func_call(int a)
{
    if (a == 256)
        return 0;

    int b = a - 25;

    if (b > 256)
        return 1;

    return 2;
}

int main()
{
    func_call(256);

    return 0;
}
