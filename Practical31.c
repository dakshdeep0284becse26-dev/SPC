
#include <stdio.h>
int main()
{
    int p,n;
    scanf("%d %d",&p,&n);
    printf("Units Consumed: %d\n",n-p);
    printf("Energy Charges: %.2f\n",(float)(n-p)*6.50);
    printf("Maintenance Charges: 150.00\n");
    printf("Electricity Duty: %.2f\n",(float)((n-p)*6.50*5)/100);
    printf("Total Bill: %.2f\n",(float)150.00+(n-p)*6.50+((n-p)*6.50*5)/100);
}