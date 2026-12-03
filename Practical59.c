#include<stdio.h>
void main()
{
//signed short int d=190;
//unsigned short int e =-450;
// print                         
//......
printf("enter three digit number");
int a;
scanf("%d",&a);
int a2=a;
int s=0;
int p=1;
int r=0;
while(a>0)
{
int n=a%10;
 s=n+s;
 p=n*p;
 a=a/10;
}
while(a2>0)
{
    int na=a2%10;
    r=r+na;
    r=r*10;
    a2=a2/10;
}
printf("product of number %d\n",p);
printf("sum of number %d\n",s);
printf("reverse number %d\n",r);
}
