#include<stdio.h>
int main()
{
    float shopping_amount,discount_amount,final_amount;
    int discount_percentage;
    printf("enter shopping amount:")
    scanf("%f",&shopping amount);
    if(shopping amount<1000)
    {
        discount_amount=0;
        discount_percentage=0.0;
    }
    else if(shopping amount>=1000 && shopping amount<=4999)
    {
        discouont_amount=shopping_amount*0.05;
        discount_percentage=5
    }
    else(shopping amount>=10000)
    {
        discount percent=20;
    }
    discount ammount=amount*discount/100;
    fiinal amount=amount-discount ammount;

    printf("\nshopping amount:%.2f",shopping amount);
    printf("\ndiscount:%.2f",discount percent);
    printf("\ndiscount:%.2f",discount amount);
    printf("\nfinal amount:%.2f",fiinal ammount);
}
