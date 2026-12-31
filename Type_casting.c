#include<stdio.h>
int main()
{
    //Implicit Type Casting - Automatic
    int a=10;
    float b=a;
    printf("%f\n",b);
    float c=100.78;
    int d=c;
    printf("%d\n",d);

    //Explicit Type Casting - Manual
    int x=10,y=3;
    printf("%f",(float)x/y);
}