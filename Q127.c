// Q127. Convert lowercase letters in input.txt to uppercase and save in output.txt.

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    char ch;

    fp1 = fopen("input.txt", "r");

    if(fp1 == NULL)
    {
        printf("Input file not found");
        return 0;
    }

    fp2 = fopen("output.txt", "w");

    if(fp2 == NULL)
    {
        printf("Output file cannot be created");
        fclose(fp1);
        return 0;
    }

    while((ch = fgetc(fp1)) != EOF)
    {
        if(ch >= 'a' && ch <= 'z')
            ch = ch - 32;

        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("Conversion completed");

    return 0;
}