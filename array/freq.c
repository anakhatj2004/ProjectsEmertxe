#include<stdio.h>
int main ()
{
    int i,j,k,size;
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
        int flag=1;
        for(j=0;j<size;j++)
        {
            if (arr[i]==arr[j])
            {
                flag=0;
                break;

            }
        }
        if (flag==0)
        continue;
    int count;
    for(k=i+1;k<size;k++)
    {
        if (arr[i]==arr[k])
        count++;

    }
    printf("%d ---> %d times\n",arr[i],count);

    }
    

}