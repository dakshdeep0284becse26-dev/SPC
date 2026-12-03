#include<stdio.h>
void main()
{
  // total distance
  //fuel price
  //toll charges
  int dis,fp,tc;
  int avg;
  scanf("%d",&dis);
  scanf("%d",&fp);
  scanf(" %d", &tc);  
  scanf("%d",avg);
  double price= (dis/avg)*fp+tc;
}