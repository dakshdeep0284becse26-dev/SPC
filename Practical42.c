#include<stdio.h>
void main()
{
    for (int i=1;i<=5;i++)//row
    {
        for(int j=1;j<=i;j++)
        {
         printf("*");
        }
        printf("\n");
    }
    for (int i=5;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
         printf("*");
        }
        printf("\n");
    }
    int n;
    for (int i=1;i<=5;i++)
    {
        for(n=i;n<5;n++)
            {
             printf(" ");
            }
        for(int j=1;j<=i;j++)
        {
         printf("*");
        }
        printf("\n");
    }
    int a;
    for (int i=5;i>=1;i--)
    {
        for(a=i;a<5;a++)
            {
             printf(" ");
            }
        for(int j=i;j>=1;j--)
        {
         printf("*");
        }
        printf("\n");
    }

     int na;
    for(int i=5;i>=1;i--)
     {
        for( na=i;na<5;na++)
        {
         printf(" ");
        }
        for(int j=(i+i)-1;j>=1;j--)
        {
            printf("*");
        }
        // for(int ja=2;ja<=i;ja++)
        // {
        //     printf("*");
        // }
        printf("\n");
     }
    

     int nu;
    for(int i=1;i<=5;i++)
     {
        for( nu=i;nu<5;nu++)
        {
         printf(" ");
        }
        for(int j=1;j<=(i*2)-1;j++)
        {
            printf("*");
        }
        // for(int ja=2;ja<=i;ja++)
        // {
        //     printf("*");
        // }
        printf("\n");
     }
 }