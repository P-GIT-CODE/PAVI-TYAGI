// Q108. Print an array where each element is the product of all array elements except itself.

#include <stdio.h>

int main()
{
    int a[100], ans[100], n, i, j;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        ans[i] = 1;

        for(j = 0; j < n; j++)
        {
            if(i != j)
                ans[i] = ans[i] * a[j];
        }
    }

    printf("Result: ");

    for(i = 0; i < n; i++)
        printf("%d ", ans[i]);

    return 0;