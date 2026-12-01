// Q103. Find the leftmost pivot index of an array where the sum of elements on the left equals the sum of elements on the right.

#include <stdio.h>

int main()
{
    int a[100], n, i, total = 0, left = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        total += a[i];
    }

    for(i = 0; i < n; i++)
    {
        if(left == total - left - a[i])
        {
            printf("%d", i);
            return 0;
        }

        left += a[i];
    }

    printf("-1");

    return 0;
}