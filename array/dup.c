#include<stdio.h>
int main()
{
    int size,i,j,flag;
    printf("enter the size :");
    scanf("%d",&size);
    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for (i=0;i<size;i++) // to get all elements
    {
      flag=1;
    for(j=0;j<i;j++) // back tracking element
    {
        if(arr[i]==arr[j])
        {
        flag=0;
    break;
        }


    }

    if(flag==1)

    printf("%d ",arr[i]);


}
}