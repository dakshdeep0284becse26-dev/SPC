/*Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int n1;
    scanf("%d",&n1);
    int y=0;
    if(n1>n)
    {
   n1=n1%n;
    }
    while(n1>0)
    {
        y=0;
        int temp=arr[0];
        for(int i=1;i<n;i++)
        {
          arr[y]=arr[i];
            y++;
        }
        arr[n-1]=temp;
        n1--;
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}