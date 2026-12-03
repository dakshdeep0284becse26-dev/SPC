/*Problem statement

Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).*/

#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    int arr[n][n];
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int ld=0;
    int rd=0;
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                ld=ld+arr[i][j];
            }
            if(i+j==n-1)
            {
                rd=rd+arr[i][j];
            }
        }
    }
    printf("%d\n",ld);
    printf("%d",rd);
    return 0;
}