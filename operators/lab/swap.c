#include <stdio.h>
int main()
{
    int n1 ,n2,temp;
    printf("enter n1:");
    scanf("%d" ,&n1);
    printf("enter n2:");
    
    scanf("%d",&n2);
     temp = n1;
     n1=n2;
     n2=temp;
      printf("after swaping:\n ");
      printf("n1=%d\n",n1);
      printf("n2=%d\n",n2);

    
      
}