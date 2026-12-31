#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL)
    {
        printf("Error in Opening the file");
        return 0;
    }
    fputs("Hello Surya \n",ptr);
    fputs("Hello Macrin \n",ptr);
    fputs("Welcome Home \n",ptr);
    printf("Confirmed");
}