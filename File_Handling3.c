#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL)
    {
        printf("Error in Opening the file");
        return 0;
    }
    fprintf(ptr,"\nBioinformatics is an interdisciplinary field that uses computer science, statistics, mathematics, and engineering to collect, store, analyze, and interpret large, complex biological datasets—most notably DNA, RNA, and protein sequences.");
    fclose(ptr);
    printf("Confirmed!");
}