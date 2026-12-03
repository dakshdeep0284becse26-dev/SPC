#include<stdio.h>
int main()
{
    int dis;
    float amt;
    scanf("%f",&amt);
    if(amt>=5000.00)
    {
        dis=10;
    }
    else
    {
        dis=5;
    }
    printf("Purchase Amount: %.2f\n",amt);
    printf("Discount Percentage: %d\n",dis);
    printf("Discount Amount: %.2f\n",(float)amt/dis);
    printf("Amount After Discount: %.2F\n",(float)amt-amt/dis);
    printf("GST: %.2f\n",(float)((amt-amt/dis)*18)/100);
    printf("Final Payable Amount: %.2f\n",(float)((amt-amt/dis)*18)/100+amt-amt/dis);
}