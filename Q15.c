#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int n;

    printf("Enter the position: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 40)
    {
        printf("Enter a number between 1 and 40.\n");
        return 1;
    }

    printf("Term %d is %d\n", n, fibonacci(n - 1));

    return 0;
}