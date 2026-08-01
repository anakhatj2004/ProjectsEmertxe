#include<stdio.h>
int main ()
{
    int size,i;
    printf("enter the size:");
    scanf("%d",&size);
    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);

    }
    for(i=0;i<size;i++)
    {
        if (arr[i]%2)
        {
        arr[i]=1;
    }
    else
    {
    arr[i]=0;
    }
    printf("%d\n",arr[i]);
}
 int flag=1; dec=0;
 for(i=size-1 ; i>=0;i++)
 {
    if (arr[i]==1)
    {
        dec = flag+dec;
        flag +flag *2;
        
    }
 }
}