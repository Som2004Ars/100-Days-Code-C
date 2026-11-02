/*
Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
*/
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *source, *destination;
    int ch;

    source = fopen("input.txt", "r");

    if (source == NULL)
    {
        printf("Error: Unable to open input.txt");
        return 1;
    }

    destination = fopen("output.txt", "w");

    if (destination == NULL)
    {
        printf("Error: Unable to create output.txt");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(toupper((unsigned char)ch), destination);
    }

    printf("File converted successfully.");

    fclose(source);
    fclose(destination);

    return 0;
}
