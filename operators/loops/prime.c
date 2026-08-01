#include <stdio.h>
int main()
{
    int num,i;
    printf("enter the num:");
    scanf("%d",&num);
    int fact=0;
    for (int i=2;i*i<=num;i++)
    {
        if(num % i==0)
        {
            fact =1;
            break;

        }

    }
    if (fact==0) 
    {
    printf("the number is prime");
    }
else
    {
printf("the number is not prime");
}
return 0;


}