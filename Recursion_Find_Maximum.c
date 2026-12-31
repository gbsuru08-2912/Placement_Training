#include<stdio.h>
int findmax(int arr[],int n)
{
    if(n==1)
        return arr[0];
    int max=findmax(arr,n-1);
    if(arr[n-1]>max)
    {
        return arr[n-1];
    }
    return max;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int k=0;k<n;k++)
    {
        scanf("%d",&arr[k]);
    }
    printf("%d",findmax(arr,n));
}