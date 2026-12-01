// Q102. Find the index of the smallest element greater than or equal to x in a sorted array.

#include <stdio.h>

int main()
{
    int a[100], n, x, i, index = -1;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter sorted array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter x: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(a[i] >= x)
        {
            index = i;
            break;
        }
    }

    printf("Index = %d", index);

    return 0;
}