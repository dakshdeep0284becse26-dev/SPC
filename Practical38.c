#include<stdio.h>
int main()
{
    int max=0;
    int a,b,c;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    if(a>b&&a>c)
    {
        max=a;
    }
    else if(b>a&&b>c)
    {
        max=b;
    }
    else{
        max=c;
    }
    printf("%d",max);
}

