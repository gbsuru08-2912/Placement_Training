#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int nums[n],answer[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&nums[i]);
    }
    int left=1;
    for(int i=0;i<n;i++)
    {
        answer[i]=left;
        left=left*nums[i];
    }
    int right=1;
    for(int i=n-1;i>=0;i--)
    {
        answer[i]=right*answer[i];
        right=right*nums[i];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",answer[i]);
    }
}