/*You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.*/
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
     int y = 0; 
        for (int i = 1; i < n; i++) 
        {
            if (arr[y] != arr[i]) 
            {
                y++;
                arr[y] = arr[i];
            }
        }
    printf("%d\n",y+1);
    for(int i=0;i<y+1;i++)
    {               
        printf("%d ",arr[i]);
    }
    return 0;
}