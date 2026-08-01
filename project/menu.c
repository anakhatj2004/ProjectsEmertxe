#include<stdio.h>
int main()
{
    int choice ; 
    int espresso = 0,cappuccino=0, hot_chocolate = 0, latte = 0;
    float bill = 0;
    float gst,final;
    printf("<-------Welcome To Pale Blue Cafe------>\n");
    do
    {
        printf("====MENU====\n");
        printf("1.Espresso-190\n2. Cappuccino-199\n3.Hot_Chocolate-190\n4.Latte-200\n5.Exit\n");
        printf("Enter your choice :");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            printf(" Espresso added to your cart\n");
            espresso++;
            bill=bill + 190;

            break;

            case 2:
            printf(" Cappuccino added to your cart\n");
            cappuccino++;
             bill=bill + 199;
            break;

            case 3:
            printf(" Hot Chocolate added to your cart\n");
             bill=bill + 190;
             hot_chocolate++;
            break;

            case 4:
            printf("Latte added to your cart\n");
             bill=bill + 200;
             latte++;
            break;

            case 5:
            printf("Thankyou , visit again\n");
            break;

            default:
            printf("Sorry, we don't have this\n");
            break;
        }
    }
    while(choice<=4 && choice>=1);
     printf("\nYour Order\n");
     if(espresso > 0)
        printf("%d x espresso= %d\n", espresso, espresso*190);
     
        if(cappuccino > 0)
         printf("%d x cappuccino= %d\n", cappuccino, cappuccino*190);

         if(hot_chocolate > 0)
         printf("%d x hot_chocolate= %d\n", hot_chocolate, hot_chocolate*190);

         if(latte > 0)
         printf("%d x latte= %d\n", latte, latte*190);

     
    printf(" Bill = %.2f\n", bill);
   

   gst =bill* 18 / 100 ; 
   final = gst + bill;
   printf("Gst: %.2f\n",gst);
   printf("Final:%.2f\n",final);
   return 0;

}