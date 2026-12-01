int test_func1(int a)
{
   int b = a < 256 ?
                     a / 2 :
                     a * 2;

   return b;
}

int test_func2(int a, int b)
{
    int c = a < 256 ?
                    a / 2 :
                    b > 1024 ?
                            b /2 :
                            b * 2;

    return c;
}


int main()
{
    test_func1(128);
    test_func1(1024);

    test_func2(256, 1024);

    return 0;
}
