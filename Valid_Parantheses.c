#include<stdio.h>
#include<stdbool.h>
char stackarray[50];
int top=-1;
bool validparantheses(char s[])
{
    for(int i=0;s[i]!='\0';i++)
    {
        if(s[i]=='(' || s[i]=='{' || s[i]=='[')
        {
            top++;
            stackarray[top]=s[i];
        }
        else
        {
            if(top==-1)
            {
                return false;
            }
            char ch=stackarray[top];
            if(s[i]==')' && ch!='(' || s[i]=='}' && ch!='{' || s[i]==']' && ch!='[')
            {
                return false;
            }
            top--;
        }
    }
    return top==-1;
}
int main()
{
    char s[50];
    scanf("%s",&s);
    if(validparantheses(s))
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}