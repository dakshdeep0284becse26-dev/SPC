#include<stdio.h>
int prime(int n)
{
    int f=0;
for(int i=2;i<n-1;i++)
{
    if(n%i==0)
    {
     printf("not prime");
     return 0;  
    }
}
    printf(" prime");
}
void main()
{
int n;
scanf("%d",&n);
prime(n);
}


