/*
Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    char text[500];

    printf("Enter file name: ");
    scanf("%s", filename);

    getchar();  // Clear newline from input buffer

    fp = fopen(filename, "a");

    if (fp == NULL)
    {
        printf("Unable to open file");
        return 1;
    }

    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    fputs(text, fp);

    printf("File updated successfully with appended text.");

    fclose(fp);

    return 0;
}
