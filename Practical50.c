#include<stdio.h>
int main()
{
    int am,m;
    scanf("%d %d", &am,&m);
    int fee=0;
//     if(am>=1000)
//     {
//         fee=0;
//     }
//     else if(am>=500 && m==1)
//     {
//         fee =0;
//     }
//     else{
//         fee =50;
//     }
//   printf("fee= %d",fee);
while(am<0 || (m!=0 && m!=1))
{
    printf("invalid enter again");
    scanf("%d %d", &am,&m);
}
