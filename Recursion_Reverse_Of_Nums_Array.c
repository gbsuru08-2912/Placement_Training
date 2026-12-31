#include<stdio.h>
void reverse(int arr[],int left,int right)
{
    if(left>=right)
    return;
    int temp=arr[left];
    arr[left]=arr[right];
    arr[right]=temp;
    reverse(arr,left+1,right-1);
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
    reverse(arr,0,n-1);
    for(int k=0;k<n;k++)
    {
        printf("%d ",arr[k]);
    }
}