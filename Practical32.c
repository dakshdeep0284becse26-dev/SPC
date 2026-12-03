
#include<stdio.h>
int main()
{
    int p,i,a;
    int sp;
    scanf("%d %d %d",&p,&i,&a);
    float tfee=120000.00;
    if(p>=85 && i<=300000 && a>=75)
    {
      printf("Scholarship Percentage: 50%\n");
      printf("Tuition Fee: %f\n",tfee);
      printf("Scholarship Amount: %f\n",(tfee)/2);
      printf("Remaining Tuition Fee: %f\n",(tfee-tfee/2));
    }
    else if (p>=75 && i<=500000 && a>=75)
    {
     printf("Scholarship Percentage: 25%\n");
      printf("Tuition Fee: %f\n",tfee);
      printf("Scholarship Amount: %f\n",(tfee)/4);
      printf("Remaining Tuition Fee: %f\n",(tfee-tfee/4));
    }
    else
    {
        printf("No scholarship dude");
    }

}