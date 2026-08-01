#include <stdio.h>
int main()
{
    int minute, hours ,rem;
    printf("minutes:");
    scanf("%d",&minute);
    hours=minute/60;
    rem = minute%60;
    printf("hours: %d \n",hours);
    printf("minutes:%d\n",rem);
    return 0;
}