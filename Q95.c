// Q95. Check if one string is a rotation of another.

#include <stdio.h>

int main()
{
    char a[100], b[100], temp[200];
    int i, j, len = 0, flag = 0;

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    while(a[len] != '\0')
        len++;

    for(i = 0; i < len; i++)
        temp[i] = a[i];

    for(i = 0; i < len; i++)
        temp[len+i] = a[i];

    temp[2*len] = '\0';

    for(i = 0; temp[i] != '\0'; i++)
    {
        for(j = 0; j < len; j++)
        {
            if(temp[i+j] != b[j])
                break;
        }

        if(j == len)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 1)
        printf("Rotation");
    else
        printf("Not Rotation");

    return 0;
}