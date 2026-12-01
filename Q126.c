// Q126. Check whether a file exists and display its content.

#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100], ch;

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("File does not exist");
        return 0;
    }

    printf("File content:\n");

    while((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}