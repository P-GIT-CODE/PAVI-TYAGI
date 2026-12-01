// Q112. Find the maximum sum of any contiguous subarray using Kadane's algorithm.

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum, max;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sum = a[0];
    max = a[0];

    for(i = 1; i < n; i++)
    {
        if(sum + a[i] > a[i])
            sum = sum + a[i];
        else
            sum = a[i];

        if(sum > max)
            max = sum;
    }

    printf("Maximum sum = %d", max);

    return 0;
}