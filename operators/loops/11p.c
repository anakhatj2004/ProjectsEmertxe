#include <stdio.h>

int main()
{
    int n, i, j,k;

    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= 2*n; i++)
    {

    if (i<=n)
    {
        for(j=1;j<=i;j++)
        {
            printf(" * ");
        }

    }
    else 
    {
        for(k=2*n;k>i;k--)
        {
            printf(" * ");
        }
         printf("\n");
    }
   
}
}