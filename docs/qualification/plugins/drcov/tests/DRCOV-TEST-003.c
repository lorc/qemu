int test_for_loop()
{
    int cnt = 0;

    for (int i = 0; i < 10; ++i) {
        ++cnt;

        if (i == 10)
            --cnt;
    }

    return cnt;
}


int main()
{
    test_for_loop();

    return 0;
}
