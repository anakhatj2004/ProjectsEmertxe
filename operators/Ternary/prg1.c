
/*
#include<stdio.h>
int main()
{
    int num;
    printf("enter a numbers:");
    scanf("%d",&num);
    num>=0 ? (num==0 ? printf("zero\n"): printf("positive")):
    printf("negtive\n");
    return 0;
}

/**/
/**/
#include<stdio.h>
int main()
{
    int n;
    printf("enter a numbers:");
    scanf("%d",&n);
    n>0?  (n%2? printf("odd postive\n"): printf("even positive\n")):
    (n==0 ? printf("zero\n") : (n%2 ? printf("odd negative"): printf("even negative")));

/**/

   // num>0 ? (num%2==0 ? printf("positive ,Even")):printf("Negative ,Odd");
    return 0;
/**/