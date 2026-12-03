#include<stdio.h>
#include<limits.h>
void main()
{
    char a= 'A';
    printf("the asci value of a is %d\n",a);
    printf("the value of variable a is %c\n",a);
    printf("the size of variable a is %zu\n",sizeof(a));
    
    printf("the range of signed char min value is %d an max %d",SCHAR_MIN,SCHAR_MAX);
    printf("unsigned char min value is 0 and max %u\n",UCHAR_MAX);
}

