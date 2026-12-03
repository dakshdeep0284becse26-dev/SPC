#include <stdio.h>
int reverse(int n)
{
    int s;
    int rev=0;
    while(n>0)
    {
      s=n%10;
      rev=rev*10+s;
      n=n/10;
    }
    return rev;
}
void main()
{
    int n=0;
    scanf("%d",&n);
    int r=reverse(n);
    if (r==n)
    {
        printf("palindrom");
    }
    else{
        printf("not palindrom");
    }
}