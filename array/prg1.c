#include<stdio.h>
int main ()
{
    int arr[5]={10};
    printf("size of array -> %ld\n",sizeof(arr));

  //  printf("arr -> %hu\n",arr);
   // printf("arr -> %hu\n",&arr[0]);
   // printf("arr -> %hu\n",&arr[1]);
 //   printf("arr -> %hu\n",&arr[2]);
  //  printf("arr -> %hu\n",&arr[3]);
    for(int i =0;i<5;i++)
    {
        printf("arr[%d]-> %d\n",i,arr[i]);
    }
     return 0;

    

}