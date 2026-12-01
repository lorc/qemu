int test_func(int a)
{
    int cnt = 0;

    while (--a > 12) {
        cnt++;

        if (a > 5)
            continue;

        cnt /= 2;
    }

    return cnt;
}


int main()
{
    test_func(25);

    return 0;
}