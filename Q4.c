#include <stdio.h>
int main()
{
    int c_pin, pin, i = 0;

    c_pin = 1234;

    for (i = 0; i < 3; i++)
    {
        printf("Enter your 4-digit PIN: ");
        scanf("%d", &pin);

        if (pin == c_pin)
        {
            printf("Access granted.\n");
            break;
        }
        else
        {
            printf("Incorrect PIN. Try again. Remaining attempts: %d\n", 2 - i);
        }
    }

    if (i == 3)
    {
        printf("Access denied. You have reached the maximum number of attempts.\n");
    }

    return 0;
}