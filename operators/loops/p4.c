#include<stdio.h>
int main ()
{
    int limit,i;
    printf("enter the limit:");
    scanf("%d",&limit);
    if  (limit %2 !=0)
    {
    limit--;
    }
    for(i=limit;i>=2;i=i-2)
    {
        
printf("%d\n",i);
    }
}