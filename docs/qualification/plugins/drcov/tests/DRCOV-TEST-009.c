int test_func(int a)
{
    int b = 0;

    do {
        a--;

        if (a > 20) {
            break;
        }

        b++;
    } while (a > 0);

    return b;
}

int main()
{
    test_func(127);

    return 0;
}