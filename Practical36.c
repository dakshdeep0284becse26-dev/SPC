#include <stdio.h>
int main ()
{
    float p,r,t;
    float si;
    scanf("%f", &p);
    scanf("%f", &r);
    scanf("%f", &t);
    si=(p*r*t)/100;
    printf("output\n");
    printf("%.2f", si);

}