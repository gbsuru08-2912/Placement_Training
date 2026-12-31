#include<stdio.h>
int main()
{
    char a[100],b[100];
    scanf("%s %s", a, b);

    int i=0;
    int j=0;
    while(a[i]!='\0' && b[j]!='\0')
    {
        if(a[i]==b[j])
        {
            i++;
        }
        j++;
    }
    if(a[i]=='\0')
    {
        printf("true \n");
    }
    else
    {
        printf("false \n");
    }
}