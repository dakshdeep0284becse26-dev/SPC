#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if((a+b)==c || (b+c)==a || (c+a)==b)
    {
        printf("invalid");
    }
    else{
        if(a==b && b==c && a==c)
        {
            printf("valid, equilateral");
        }
        else if(a==b || b==c || c==a)
        {
            printf("valid,isosceles");
        }
        else 
        {
            printf("valid,scalene");
        }
    }
}