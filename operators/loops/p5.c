#include<stdio.h>
int main ()
{
    int limit,i;
    printf("enter the limit:");
    scanf("%d", &limit);
   for(i=1;i<=limit;i=i+2)
    {
        printf("%d\n",i);

    }
}