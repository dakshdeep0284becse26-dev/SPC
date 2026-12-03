/*Problem Statement

Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

Input Format: A single non-negative integer n.

Output Format: A single integer, the factorial of n.*/
#include <stdio.h>
long long factorial(int n)
{
if(n==0)
{
    return 1;
}
    else
    {
        return(n*factorial(n-1));
    }
}
void main()
{
   int n;
    scanf("%d",&n);
    printf("%lld",factorial(n));
}