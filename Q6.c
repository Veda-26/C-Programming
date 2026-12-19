#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], ch, temp;
    int i, j, length;
    int vowels = 0, consonants = 0;
    int digits = 0, special = 0;
    unsigned int seed;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);

    if (length > 0 && str[length - 1] == '\n')
    {
        str[--length] = '\0';
    }

    for (i = 0; i < length; i++)
    {
        ch = str[i];

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' || ch == 'A' ||
            ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowels++;
        }
        else if ((ch >= 'a' && ch <= 'z') ||
                 (ch >= 'A' && ch <= 'Z'))
        {
            consonants++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digits++;
        }
        else
        {
            special++;
        }
    }

    printf("Enter a number to scramble the string: ");
    if (scanf("%u", &seed) != 1)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = length - 1; i > 0; i--)
    {
        seed = seed * 1103515245u + 12345u;
        j = (seed / 65536u) % (i + 1);

        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);
    printf("Special characters = %d\n", special);
    printf("Scrambled string = %s\n", str);

    return 0;
}