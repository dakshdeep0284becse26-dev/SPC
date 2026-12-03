/*Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.*/

#include <stdio.h>
/* Include other headers as needed */
int arm(int n)
{
    int copy=n;
    int count=0;
    int temp=0;
    while(n>0)
    {
        count++;
        n=n/10;
    }
    int sum=0;
    int k=0;
    while(copy>0)
    {
        temp=copy%10;
        k=temp;
        for(int i=1;i<count;i++)
        {
            k=k*temp;
        }
        sum=sum+k;
        copy=copy/10;
    }
    return sum;
}
void main()
{
int l,r;
    int num=0;
    scanf("%d %d",&l,&r);
    for(int i=l;i<=r;i++)
    {
     num= arm(i);  
        if(num==i)
        {
            printf("%d ",i);
        }
    }
}