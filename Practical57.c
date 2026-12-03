#include <stdio.h>
int pro(int n)
{
    for(int i=0;i<=n;i++)
    {
       if(i%3==0&&i%5==0)
       {
        printf("%d\n",i);
       }
    }
}
void main()
{
    int n=0;
    scanf("%d",&n);
    pro(n);
}