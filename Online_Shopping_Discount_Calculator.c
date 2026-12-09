#include<stdio.h>
int main()
{
    float shop_amt,disc_amt,fin_amt;
    scanf("%f",&shop_amt);
    if(shop_amt<1000)
    {
        printf("discount = No discount");
    }
    else if(shop_amt>=1000 && shop_amt<=4999)
    {
        disc_amt=(shop_amt*0.05);
        printf("Discount : 5%%\n");
        printf("Discount amount:%.2f\n",disc_amt);
    }
    else if(shop_amt>=5000 && shop_amt<=9999)
    {
        disc_amt=(shop_amt*0.10);
        printf("Discount : 10%% \n");
        printf("Discount amount:%.2f \n",disc_amt);
    }
    else
    {
        disc_amt=(shop_amt*0.20);
        printf("Discount : 20%% \n");
        printf("Discount amount:%.2f \n",disc_amt);
    }
    fin_amt=shop_amt-disc_amt;
    printf("Final amount:%.2f \n",fin_amt);
}