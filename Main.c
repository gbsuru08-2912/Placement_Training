#include<stdio.h>
// int findMaxConsecutiveOnes(int* nums,int numsSize)
// {
//     int max=0;
//     int count=0;
//     for(int i=0;i<numsSize;i++)
//     {
//         if(*(nums+i)==1)
//         {
//             count++;
//             if(max<count)
//             {
//                 max=count;
//             }
//         }
//         else
//         {
//             count=0;
//         }
//     }
//     return max;
// }

// int main()
// {
//     int arr[]={1,1,0,1,1,1,};
//     int result=findMaxConsecutiveOnes(&arr[0],6);
//     printf("%d",result);
// }
int main()
{
    int n;
    scanf("%d",&n);
    char s[n];
    int sSize = sizeof(s) / sizeof(s[0]);

    printf("Original: ");
    for (int i = 0; i < sSize; i++) 
    {
        printf("%c", s[i]);
    }
    printf("\n");

    // In-place reversal using integer indices
    int left = 0;
    int right = sSize - 1;
    
    while (left < right) 
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
    printf("Reversed: ");
    for (int i = 0; i < sSize; i++) 
    {
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}