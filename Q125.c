// Q125. Open an existing file in append mode and add a new line of text.

#include <stdio.h>

int main()
{
    FILE *fp;
    char str[200];

    fp = fopen("info.txt", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter new text: ");
    fgets(str, sizeof(str), stdin);

    fprintf(fp, "%s", str);

    fclose(fp);

    printf("Text appended successfully");

    return 0;
}