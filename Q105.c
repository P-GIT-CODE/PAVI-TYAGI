// Q105. Find the majority element in an array. The majority element appears more than n/2 times.

#include <stdio.h>

int main()
{
    int a[100], n, i, candidate, count = 0;
    int freq = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        if(count == 0)
        {
            candidate = a[i];
            count = 1;
        }
        else if(a[i] == candidate)
            count++;
        else
            count--;
    }

    for(i = 0; i < n; i++)
    {
        if(a[i] == candidate)
            freq++;
    }

    if(freq > n/2)
        printf("%d", candidate);
    else
        printf("-1");

    return 0;
}