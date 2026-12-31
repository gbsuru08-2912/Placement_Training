#include<stdio.h>
int sorted(int arr[],int n)
{
    if(n==0 || n==1)
    return 1;
    if(arr[n]<arr[n-1])
    return 0;
    sorted(arr,n-1);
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
    if(sorted(arr,n-1))
    {
        printf("Sorted");
    }
    else
    {
        printf("Unsorted");
    }
}