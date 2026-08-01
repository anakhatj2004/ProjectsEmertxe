#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("Enter n : ");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<n-i;k++)
        {
            printf("%d ",k);
        }
        printf("\n");
    }
    return 0;
}