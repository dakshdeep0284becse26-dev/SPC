#include <stdio.h>
int even(int n)
{
    int sum=0;
    for (int i=0;i<=n;i++)
    {
    if (i%2==0)
    {
        sum = sum+i;
    }
    }
    return sum;
}
void main()
{
    int n=0;
    scanf("%d",&n);
printf("sum equals to=%d",even(n));
}