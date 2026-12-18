#include<stdio.h>
int main()
{
    int a=10,b=20,c=30;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d ",*ptr[0]);
    printf("%d ",*ptr[1]);
    printf("%d ",*ptr[2]);
    printf("\n");
    int d=40,e=50,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++)
    {
        printf("%d ",*ptr1[i]);
    }
    printf("\n");

    
    //
    int arr2[8]={67,89,90,54,312,12,59,1100};
    int *p=arr2;
    for(int i=0;i<8;i++)
    {
        printf("%d ",*((p+2)+i));
    }
    printf("\n");


    //Find Max Element In An Array
    int max=*p;
    for(int i=1;i<8;i++)
    {
        if(max<*(p+i))
        {
            max=*(p+i);
        }
    }
    printf("%d \n",max);


    //Counting Even And Odd Numbers In An Array
    int even_count=0,odd_count=0;
    for(int i=0;i<8;i++)
    {
        if(*(p+i)%2==0)
        {
            even_count++;
        }
        else
        {
            odd_count++;
        }
    }
    printf("Even Count = %d \n",even_count);
    printf("Odd Count = %d \n",odd_count);
    printf("\n");


    //Reversing Array Elements Using Pointers
    int arr3[]={12,67,-8,19,69};
    int *left=arr3;
    int *right=arr3+4;
    while(left<right)
    {
        int temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr3[i]);
    }
}