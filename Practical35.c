#include <stdio.h>
int fact(int n)
{
    if(n==0)
    {
        return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}
void main()
{
    int n;
    scanf("%d",&n);
    printf("fact of n %d is %d",n,fact(n));
}