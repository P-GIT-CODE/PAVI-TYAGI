// Q111. Find the first negative integer in each subarray of size k.

#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, found;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("Invalid k");
        return 0;
    }

    for(i = 0; i <= n-k; i++)
    {
        found = 0;

        for(j = i; j < i+k; j++)
        {
            if(a[j] < 0)
            {
                found = a[j];
                break;
            }
        }

        printf("%d ", found);
    }

    return 0;
}