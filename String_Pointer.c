#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Tessaract";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(ptr+i));
    }
    printf("\n");

    //Finding length Without Using strlen
    char blink[]="Lalisa";
    int i=0;
    while(blink[i]!='\0')
    {
        i++;
    }
    printf("%d",i);
}