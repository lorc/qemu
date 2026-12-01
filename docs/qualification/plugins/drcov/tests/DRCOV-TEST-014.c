int test_func(int a)
{
    switch (a) {
        case 1:
            a -= 1;
            break;
        case 2:
            a -= 2;
            /* fallthrough */
        case 3:
            a -= 3;
            break;
        case 4:
            a -= 4;
            break;
        default:
            a = 0;
    }

    return a;
}

int main()
{
    test_func(1);
    test_func(2);
    test_func(5);

    return 0;
}