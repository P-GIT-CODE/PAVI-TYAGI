// Q119. Find the repeated element in an array in one iteration.

#include <stdio.h>

int main()
{
    int a[100], n, i, result = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        result = result ^ a[i];
    }

    printf("Repeated element = %d", result);

    return 0;
}