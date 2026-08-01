#include<stdio.h>
int main()
{
    int i,j,n;
   
    printf("enter  no of lines:");
    scanf("%d",&n);
    
   char ch ='A';
    for (i=1;i<=n;i++)
    {
      
        for(j=1;j<=n;j++)
        {
            printf(" %c",ch++);

        }
        printf("\n");
    }
}