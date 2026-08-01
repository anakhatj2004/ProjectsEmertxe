#include<stdio.h>
int main()
{
    int days,week,rem;
    printf("enter the days:");
    scanf("%d",&days);
    week = days/7;
    rem = days%7;
    printf("week:%d\n",week);
    printf("days %d\n",rem);

}