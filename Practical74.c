/*Write a C program that reads N integers into an array and prints the sum of all elements and their average.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,s=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        s=s+arr[i];
    }
    printf("%d\n",s);
    printf("%.2f",(float)s/n);
    return 0;
}