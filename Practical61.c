/*Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.*/
#include <stdio.h>
/* Include other headers as needed */
int factorial(int n)
{
    int s=1;
  for(int i=1;i<=n;i++)
  {
     s=s*i; 
  }
    return s;
}
int isstrong(int n)
{
    int r=0;
    int f=1;
    int sum=0;
    while(n>0)
    {
        f=0;
        r=0;
     r=n%10;
      f=factorial(r);
        sum=sum+f;
        n=n/10;
    }
    return sum;
}
int main()
{
    int n1;
    scanf("%d",&n1);
int a=isstrong(n1);
if(n1==a)
{
    printf("Strong");
}
    else{
        printf("Not Strong");
    }
    return 0;
}