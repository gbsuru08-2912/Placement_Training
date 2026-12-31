#include<stdio.h>
struct Student
{
    int id;
    float cgpa;
    char grade;
};
union Employee
{
    int id;
    float cgpa;
    char grade;
};
int main()
{
    struct Student s1;
    printf("%d \n",sizeof(s1));
    union Employee e1;
    printf("%d",sizeof(e1));
}