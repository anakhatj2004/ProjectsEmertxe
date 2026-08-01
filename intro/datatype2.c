#include <stdio.h>
int main()
{
     char ch;
     int  num;
     float fnum;
     double dnum;
      printf("enter the  charcater :");
      scanf("%c",&ch);

      printf ("enter the integer :");
      scanf("%d",&num);
      printf("enter float value :");
      scanf("%f",&fnum);
      printf("enter doublevalue :");
      scanf("%lf",&dnum);
       printf(" %d %c %f %lf\n" , num,ch,fnum,dnum);
       return 0;

}