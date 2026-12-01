/*
Q140: Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>

enum Gender { MALE, FEMALE };

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;

    printf("Enter name: ");
    scanf("%s", p.name);

    printf("Enter gender (0 for Male, 1 for Female): ");
    scanf("%d", (int *)&p.gender);

    printf("Name: %s\n", p.name);

    if(p.gender == MALE)
        printf("Gender: Male\n");
    else if(p.gender == FEMALE)
        printf("Gender: Female\n");
    else
        printf("Invalid Gender\n");

    return 0;
}