#include<stdio.h>
int main()
{
    //Ternary Operator
    int a=9;
    (a%2==0)?printf("Even\n"):printf("Odd\n");

    //Bitwise Operatots
    int c=30;
    int d=89;
    int e=234;
    printf("%d\n",c&d);              //Bitwise And
    printf("%d\n",c|d);              //Bitwise Or
    printf("%d\n",c^d);              //Bitwise Not
    printf("%d\n",e<<3);             //Bitwise Left Shift
    int f=120;
    printf("%d\n",f>>2);             //Bitwise Right Shift
}