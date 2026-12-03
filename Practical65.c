/*Problem Statement

Write a recursive function int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().*/
#include <stdio.h>
int isSorted(int arr[],int n)
{
  if(n<=1)
  {
      return 1;
  }
    if(arr[n-2]>arr[n-1])
    {
        return 0;
    }
    return isSorted(arr,n-1);
}
void main()
{
int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
  if(isSorted(arr,n))
  {
      printf("Sorted");
  }
    else{
            printf("Not Sorted");
        }
    }