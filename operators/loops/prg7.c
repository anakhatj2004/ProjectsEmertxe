#include <stdio.h>
int main()
{
    int num,i;
    float avg;
        printf("enter the limit:");
    scanf("%d",&num);
    int sum=0;
     for(i=1;i<=num;i++)
     {
        sum=sum+i;

     }
     avg= (float)sum/num;

     printf("sum:%d\n",sum);
     printf(" avg :%f\n",avg);
}