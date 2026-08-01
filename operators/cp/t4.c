#include <stdio.h>
int main ()
{
    int p_amt;
    float I;
    int TP;
    float simple_interest;
    printf("enter the principle amt:");
    scanf("%d",& p_amt);
    printf("interest:");
    scanf("%f",&I);
    printf("time period:");
    scanf("%d",&TP);
    simple_interest = (p_amt*I*TP)/100;
    printf("simple_interest: %f",simple_interest);
    return 0;
}