#include<stdio.h>
int main()
{
    int limit,i;
    printf("enter the limit:");
    scanf("%d",&limit);
    if (limit%2 ==0)
    {
       limit--; 
    }
    for(i=limit;i>=1;i=i-2)
    {
        printf("%d\n",i);
    }
}


#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter the lines:");
    scanf("%d",&n);
    char ch ='A';

    for (i=1;i<=n;i++)
    {
        for(j=i;j<=n;j++)
        {
            if(i+j<=n)
            {
                 printf("    ");
            }
            else
            {
                printf("%c",ch++);
        

            }

        }
        printf("\n");
    }
}