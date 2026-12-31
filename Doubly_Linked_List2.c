#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node *head=NULL;
struct Node *tail=NULL;
void insertAtEnd(int data)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
    }
    else
    {
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
}
void insertAtPosition(int val,int pos)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=val;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(pos==1)
    {
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
        return;
    }
    struct Node *temp=head;
    for(int i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;
}
bool SearchAndDelete(int snum)
{
    struct Node *temp=head;
    int pos=0;
    bool flag=false;
    while(temp!=NULL)
    {
        if(temp->data==snum)
        {
            flag=true;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==false)
    {
        return false;
    }
    if(pos==0)
    {
        head=head->next;
        head->prev=NULL;
        return true;
    }
    if(temp->next==NULL)
    {
        temp->prev->next=NULL;
        free(temp);
        return true;
    }
    temp=temp->prev;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    return true;
}
void traverse()
{
    struct Node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        insertAtEnd(data);
    }
    traverse();
    printf("\n");
    int val,pos;
    scanf("%d %d",&val,&pos);
    insertAtPosition(val,pos);
    traverse();
    printf("\n");
    int snum;
    scanf("%d",&snum);
    bool result=SearchAndDelete(snum);
    if(result)
    {
        traverse();
    }
    else{
        printf("Not found");
    }
}