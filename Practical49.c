#include<stdio.h>
int main()
{
    int n,m;
        scanf(" %d %d",&n,&m);
    if(n>=75)
    {
        printf("Eligible");
    }
    else if (n>=60 && m==1)
    {
         printf("Eligiible");
    }       
    else if(n>=60 && m==0)
    {
        printf("not Eligible");
    }
    else{
        printf("Not eligible");
    }
}