#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], temp;
    int i, j, n, vowel = 0, consonant = 0;
    unsigned int seed;

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);

    n = strlen(a);
    if (n > 0 && a[n - 1] == '\n')
    {
        a[--n] = '\0';
    }

    for (i = 0; i < n; i++)
    {
        switch (a[i])
        {
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
            vowel++;
            break;

        default:
            if ((a[i] >= 'a' && a[i] <= 'z') ||
                (a[i] >= 'A' && a[i] <= 'Z'))
            {
                consonant++;
            }
        }
    }

    printf("Vowels = %d\n", vowel);
    printf("Consonants = %d\n", consonant);

    printf("Enter a number to scramble the string: ");
    if (scanf("%u", &seed) != 1)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = n - 1; i > 0; i--)
    {
        seed = seed * 1103515245u + 12345u;
        j = (seed / 65536u) % (i + 1);

        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    printf("Scrambled string = %s\n", a);

    return 0;
}