#include<stdio.h>
int main ()
{
    int n1,n2,i;
    int pro=0;
    printf("enter n1 :");
    scanf("%d",&n1);
    printf("enter n2 :");
    scanf("%d",&n2);
    for (i=0;i<n1;i++)
    {
        pro = pro+n2;

    }
    printf(" pro:%d\n",pro);

}