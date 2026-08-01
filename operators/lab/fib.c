#include<stdio.h>
int main()
{
    int i,n,F=0,S=1,N=0;
    printf("enter a number :");
    scanf("%d",&n);
    if (n<0)
    {
        printf("error,Positive value only");
        
    }
     //printf("%d",F);
     //printf("%d",S);
     
     while(N<=n)
     {
        printf("%d ",N);
     F=S;
     S=N;
     N=F+S;
     
     }
    }