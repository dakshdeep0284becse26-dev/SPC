#include<stdio.h>
int main()
{
    int n=10;
    for(int i=0;i<=5;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf("*");
        }
        for(int a=i;a<=5;a++)
        {
            printf(" ");
        }
        for(int aa=i;aa<=5;aa++)
        {
            printf(" ");
        }
        for(int ja=0;ja<=i;ja++)
        {
            printf("*");
        }
        printf("\n");
    }
}