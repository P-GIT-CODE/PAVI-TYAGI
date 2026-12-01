// Q136. Use enum for ADD, SUBTRACT, MULTIPLY and perform operations using switch.

#include <stdio.h>

int main()
{
    enum Operation
    {
        ADD = 1, SUBTRACT, MULTIPLY
    };

    int choice, a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("1.ADD  2.SUBTRACT  3.MULTIPLY\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case ADD:
            printf("Result = %d", a+b);
            break;

        case SUBTRACT:
            printf("Result = %d", a-b);
            break;

        case MULTIPLY:
            printf("Result = %d", a*b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}