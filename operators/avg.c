#include <stdio.h>
int main()
{
    int n1,n2,n3;
     printf("enter n1 :");
      scanf("%d", &n1);
     printf("enter n2 :");
     scanf("%d", &n2);
       printf("enter n3 :");
     scanf("%d", &n3);
      
      int Avg =  (float) (n1+n2+n3)/3;
      printf("Avg = %g\n",Avg);  
       return 0;

}