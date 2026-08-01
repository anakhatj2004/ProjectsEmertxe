#include<stdio.h>
int main ()
{
    int limit,i;
    printf("enter the limit:");
    scanf("%d",&limit);
    if (limit%2==0)
    {
      limit--;
    }
     i=limit;
   
    while(i>1)
    {
        printf("%d\n",i);

       i=i-2;
    }
}