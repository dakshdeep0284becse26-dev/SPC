/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
   int  largest=-100000;
    int second=-100000;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            second=largest;
            largest=arr[i];
        }
        else if(arr[i]>second && arr[i]!=largest)
        {
            second =arr[i];
        }  
    }
     if (second == -100000) 
    {
        printf("-1\n");
    } 
    else 
    {
        printf("%d\n", second);
    }
    return 0;
}