#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *file;
    char filename[100];
    int ch, previous = '\n';
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    printf("Enter the file name: ");
    scanf("%99s", filename);

    file = fopen(filename, "r");

    if (file == NULL)
    {
        printf("Could not open the file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        characters++;

        if (ch == '\n')
        {
            lines++;
        }

        if (isspace(ch))
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }

        previous = ch;
    }

    if (characters > 0 && previous != '\n')
    {
        lines++;
    }

    fclose(file);

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}