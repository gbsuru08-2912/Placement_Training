#include<stdio.h>
int main()
{
    float salary,year,bonus;
    scanf("%f",&salary);
    scanf("%f",&year);
    if(year>=10)
    {
        bonus=(salary*0.20);
    }
    else if(year>=5 && year<=10)
    {
        bonus=(salary*0.10);
    }
    else
    {
        bonus=(salary*0.05);
    }
    float final_salary=salary+bonus;
    printf("------Employee Details------\n");
    printf("Basic Salary: %.2f\n",salary);
    printf("Basic Amount: %.2f\n",bonus);
    printf("Final Salary: %.2f\n",final_salary);

}