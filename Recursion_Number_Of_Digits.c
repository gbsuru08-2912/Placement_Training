#include<stdio.h>
int digits(int n,int count)
{
    if(n==0){
    return count;}
    count++;
    digits(n/10,count);
}
int main()
{
    int n;
    scanf("%d",&n);
    int result=digits(n,0);
    printf("%d",result);
}