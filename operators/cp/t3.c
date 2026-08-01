#include <stdio.h>
int main ()
{
    float n1,n2,n3;
    float avg;
    printf("enter 3 numbers:");
    scanf("%f %f %f",&n1,&n2,&n3);
    avg=(n1+n2+n3)/3;
    printf("avg is : %f",avg);
}