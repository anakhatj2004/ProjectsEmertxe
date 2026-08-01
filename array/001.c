#include<stdio.h>
int main ()
{
    int size,sum =0,i;
    float avg;
    printf("enter the size:");
    scanf("%d",&size);
    int arr[size];
    printf("enter the elements of array:");


    for(int i=0;i<size;i++)
    {
        
        scanf("%d",&arr[i]);
    }
    for (i=0;i<size;i++)
    {

         sum=sum+arr[i];
    }

        
    
    avg= (float)sum/ size;
    printf(" sum :%d\n",sum);
    printf(" Avg :%.2f\n",avg);

}