#include <stdio.h>
#include <string.h>

int compress(char str[], int position)
{
    int count = 1;
    char current;

    if (str[position] == '\0')
    {
        return 0;
    }

    current = str[position];

    while (str[position + count] == current)
    {
        count++;
    }

    printf("%c%d", current, count);

    return compress(str, position + count);
}

int main()
{
    char str[100];
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);
    if (length > 0 && str[length - 1] == '\n')
    {
        str[length - 1] = '\0';
    }

    printf("Compressed string: ");
    compress(str, 0);

    return 0;
}