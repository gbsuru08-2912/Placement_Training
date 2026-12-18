#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    printf("%d \n",a);  //value of a(10)
    printf("%p \n",p);  //value of p i.e address of 10
    printf("%p \n",&p); //address of p
    printf("%d \n",*p); //value which is stored in the adress of p --> 10
    *p=100;             //updation of value of a using pointer p
    printf("%d \n",a);  //value after updation i.e initially a=10, after updation using the pointer p, a=100
    int **q=&p;         //double pointer - stores the value of the address of the pointer p
    printf("%p \n",q);  //address of the pointer q
    printf("%d \n",**q);//value of the p which is updated accessed using the double pointer
}