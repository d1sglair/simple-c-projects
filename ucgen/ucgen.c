#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    char name[50];
    int age;
    float mark;
};

int main(void)
{
    struct Student student1,student2;
    
    printf("---Enter 1st Students Information---");
    printf("\n\n");
    printf("Name : ");
    scanf("%s",student1.name);
    printf("Age : ");
    scanf("%d",&student1.age);
    printf("Mark : ");
    scanf("%f",&student1.mark);
    printf("\n\n");
    
    printf("---Enter 2nd Students Information---");
    printf("\n\n");
    printf("Name : ");
    scanf("%s",student2.name);
    printf("Age : ");
    scanf("%d",&student2.age);
    printf("Mark : ");
    scanf("%f",&student2.mark);
    printf("\n\n");
    
    printf("-- %s's Informations --",student1.name);
    printf("\n");
    printf("Age : %d",student1.age);
    printf("\n");
    printf("Mark : %f",student1.mark);
    printf("\n");
    
    printf("-----------------------------------");
    printf("\n");
    
    printf("-- %s's Informations --",student2.name);
    printf("\n");
    printf("Age : %d",student2.age);
    printf("\n");
    printf("Mark : %f",student2.mark);
    printf("\n\n");
    

}

