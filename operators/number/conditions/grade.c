#include <stdio.h>
int main ()
{
    int n;
    printf("enter the mark:");
    scanf("%d",&n);
    if (n>=85 && n<=100 )
    printf("grade A");
else if (n>=75  )
{
    printf("grade B");

}
else if ( n>=60 )
{
    printf("grade C");

}

else if ( n>=45 )
{
    printf(" grade D");
}
else if (n<45 && n>=0)
 {
    printf("failed");

 }
 else
{
    printf ("invaild");
}
return 0;
}