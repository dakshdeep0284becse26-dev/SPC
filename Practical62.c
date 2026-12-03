/*Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.*/
#include <stdio.h>
int prime(int p,int q)
{
   int cp=0,cq=0;
    for(int i=1;i<=p;i++)
    {
        if(p%i==0)
        {
            cp++;
        }
    }
     for(int i=1;i<=q;i++)
    {
        if(q%i==0)
        {
            cq++;
        }
    }
    if(cp==2 && cq==2)
    {
        return 1;
    }
    else{
        return 0;
    }
}
void main()
{
int n;
    int k=0;
    int pairs=0;
    scanf("%d",&n);
    if(n%2==0 && n>2)
    {
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
           if(i<=j && i+j==n)
           {
             k= prime(i,j);
               if(k==1)
               {
                   printf("%d = %d + %d\n",n,i,j);
                   pairs++;
                   k=0;
               }
           }
        }
    }
    printf("Total pairs: %d",pairs);
    }
    else{
        printf("Invalid Input");
    }
}