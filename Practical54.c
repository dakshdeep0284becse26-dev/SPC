#include <stdio.h>
int swap (int *a,int *b)
{
*a=*a+*b;
*b=*a-*b;
*a=*a-*b;
}
void main()
{
int a,b;
scanf("%d %d",&a,&b);
printf("before swaping a=%d and b=%d\n",a,b);
swap(&a,&b);
printf("after swaping a=%d and b= %d\n",a,b);
}

