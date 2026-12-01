// Q132. Define an enum for traffic lights and print Stop, Wait, or Go.

#include <stdio.h>

int main()
{
    enum Traffic
    {
        RED, YELLOW, GREEN
    };

    enum Traffic light;

    printf("Enter light (0=RED, 1=YELLOW, 2=GREEN): ");
    scanf("%d", (int *)&light);

    switch(light)
    {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}