// Q130. Store multiple student records using fprintf() and read them using fscanf().

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int roll, n, i;
    float marks;

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter name, roll and marks: ");
        scanf("%49s%d%f", name, &roll, &marks);

        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }

    fclose(fp);

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("\nStudent Records:\n");

    while(fscanf(fp, "%49s%d%f", name, &roll, &marks) == 3)
    {
        printf("%s %d %.2f\n", name, roll, marks);
    }

    fclose(fp);

    return 0;
}