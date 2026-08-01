#include <stdio.h>

int main()
{
    int amount;
   printf("enter the amount");
   scanf("%d",&amount);
   if (amount<=500)
   {

    printf("%d",    amount= amount/500);
    amount=amount%500;
   }
   if (amount<=200)
   {
  
     printf("%d",  amount=amount/200);
    amount=amount%200;
   }
   if(amount<=100)
   {
    
     printf("%d",amount=amount/100);
     amount=amount%100;
   }
   if (amount<50)
   {
 
     printf("%d",   amount=amount/50);
    amount=amount%50;

   }
   return 0;

}

