#include<stdio.h>
int add(int a,int b)
{
    return a+b;
}
int sub(int a,int b)
{
    return a-b;
}
int mul(int a,int b)
{
    return a*b;
}
int div(int a,int b)
{
    return a/b;
}
int modulus(int a,int b)
{
    return a%b;
}
void main()
{
    // int a,b;
    // int ad;
    // scanf("%d %d",&a,&b);
    // printf("add %d\n",add(a,b));
    // printf("sub %d\n",sub(a,b));
    // printf("mul %d\n",mul(a,b));
    // printf("div %d\n",div(a,b));
    // printf("modul %d\n",modulus(a,b));
// Function declarations
int add(int a, int b);
int sub(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int modulus(int a, int b);
    int a, b, choice;
while(choice!=6)
  {
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. add");
    printf("\n2. subtract");
    printf("\n3. Multiply");
    printf("\n4. Divide");
    printf("\n5. Modulus");
    printf("\n6. EXIT");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

   

    
    switch(choice)
    {
        case 1:
            printf("Result = %d\n", add(a, b));
            break;

        case 2:
            printf("Result = %d\n", sub(a, b));
            break;

        case 3:
            printf("Result = %d\n", mul(a, b));
            break;

        case 4:
            printf("Result = %d\n", div(a, b));
            break;

        case 5:
            printf("Result = %d\n", modulus(a, b));
            break;
        case 6:
            printf("EXIT\n");
            break;

        default:
            printf("Invalid choice\n");
    }
}
}
    
