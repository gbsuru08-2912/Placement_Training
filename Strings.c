#include<stdio.h>
#include<string.h>
int main()
{
    //String Deaclaration
    char name[20]="Surya";
    char name1[]="Harsha";
    char name2[]={'A','r','i','y','a'};
    printf("%s \n",name);

    //User Input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);

    //String Functions
    char programming[30]="Java Programming";
    printf("%d \n",strlen(programming));              //Length Of The String
    
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);                                    
    printf("%s\n",b);                                 //Making The Exact Copy Of The String
    
    char c[20]="Lana ";
    char d[]="Del Rey";
    strcat(a,b); 
    printf("%s \n",a);                                //Concatenation Of A String

    char e[20]="Taylor";
    char f[20]="Taylor";
    printf("%d \n",strcmp(e,f));                      //Comparing the Given two Strings

    char g[30]="Sydney Sweeny";
    strrev(g);
    printf("%s \n",a);                                //Reversing the Given String

    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d \n",ch);                               //Printing The Respective ASCII Character When Given As Letter

    int cha;
    scanf("%c",&cha);
    printf("%d\n",cha);                               //Printing The Respective ASCII Character When Given As number

    char chara='A';
    chara=chara+32;
    printf("%c \n",chara);                            //Changing To LowerCase Using ASCII Code

    char charac='a';
    charac=charac-32;
    printf("%c \n",charac);                           //Changing To UpperCase Using ASCII Code
}