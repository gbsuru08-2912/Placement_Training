#include<stdio.h>
int main()
{
    int a=0,b=2,c=0;
    a=!(c=c==c) && ++b;
    c+=(a+b--);
    printf("%d %d %d",a,b,c);
    return 0;
}