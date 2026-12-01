// Q94. Find the longest word in a sentence.

#include <stdio.h>

int main()
{
    char str[200], word[100];
    int i, j = 0, max = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        {
            j++;
        }
        else
        {
            if(j > max)
                max = j;

            j = 0;
        }

        if(str[i] == '\0')
            break;
    }

    j = 0;

    for(i = 0; ; i++)
    {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        {
            word[j++] = str[i];
        }
        else
        {
            if(j == max)
            {
                word[j] = '\0';
                printf("Longest word = %s", word);
                break;
            }

            j = 0;
        }

        if(str[i] == '\0')
            break;
    }

    return 0;
}