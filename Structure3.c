#include<stdio.h>
#include<string.h>
struct Student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};

void print(struct Student s3)
{
    struct Student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"Surya");
    printf("%d %s",ptr->id,ptr->name);
}

void display(struct Student s2)
{
    s2.id=103;
    strcpy(s2.name,"Fernandez");
    printf("%d %s \n",s2.id,s2.name);
}

int main()
{
    //Structure Pointer
    struct Student s1;
    struct Student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"Franklin");
    ptr->cgpa=6.7;
    ptr->grade='B';
    printf("%d %s %.2f %c \n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);

    //Function Passing
    struct Student s2;
    display(s2);

    //Function Passing Using Pointer
    struct Student s3;
    print(s3);
}