void f(int *a)
{
    *a = 42;
}

int main()
{
    int a = 13;
    f(&a);
    printf("%i", a);
}