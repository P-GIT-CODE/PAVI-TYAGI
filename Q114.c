// Q114. Find the length of the longest substring without repeating characters.

#include <stdio.h>

int main()
{
    char str[100];
    int i, j, k, count, max = 0, flag;

    printf("Enter string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        count = 0;

        for(j = i; str[j] != '\0'; j++)
        {
            flag = 0;

            for(k = i; k < j; k++)
            {
                if(str[k] == str[j])
                {
                    flag = 1;
                    break;
                }
            }

            if(flag == 1)
                break;

            count++;
        }

        if(count > max)
            max = count;
    }

    printf("Longest length = %d", max);

    return 0;
}