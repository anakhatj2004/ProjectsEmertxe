#include<stdio.h>
int main ()
{
    int limit,i;
    printf("enter the limit:");
    scanf("%d",&limit);
     
    i=1;
    while(i<=limit)
    {
        printf("%d\n",i);

        i=i+2;
    }
}