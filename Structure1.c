#include<stdio.h>
struct Student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct Student student1={26,"Krishna Surya",8.39,'A'};
    printf("%d \n",student1.id);
    printf("%s \n",student1.name);
    printf("%.2f \n",student1.cgpa);
    printf("%c \n",student1.grade);
}       