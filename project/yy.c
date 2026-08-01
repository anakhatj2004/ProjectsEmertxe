#include<stdio.h>

int main()
{
    int choice;
    int pudding=0, fries=0, burger=0, rolls=0;
    float total=0, gst, final;

    printf("<-------Welcome to Seafour Cafe------>\n");

    do
    {
        printf("1.Pudding-240\n2.Fries-100\n3.Burger-140\n4.Rolls-200\n5.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Pudding added to cart\n");
                pudding++;
                total = total + 240;
                break;

            case 2:
                printf("Fries added to cart\n");
                fries++;
                total = total + 100;
                break;

            case 3:
                printf("Burger added to cart\n");
                burger++;
                total = total + 140;
                break;

            case 4:
                printf("Rolls added to cart\n");
                rolls++;
                total = total + 200;
                break;

            case 5:
                printf("Thankyou, Visit Again\n");
                break;

            default:
                printf("Sorry, we don't have this\n");
                break;
        }

    }while(choice<=4 && choice>=1);

    printf("\nYour Order\n");

    if(pudding>0)
        printf("%d x Pudding = %d\n", pudding, pudding*240);

    if(fries>0)
        printf("%d x Fries = %d\n", fries, fries*100);

    if(burger>0)
        printf("%d x Burger = %d\n", burger, burger*140);

    if(rolls>0)
        printf("%d x Rolls = %d\n", rolls, rolls*200);

    printf("Total = %.2f\n", total);

    gst = total * 18 / 100;
    printf("GST = %.2f\n", gst);

    final = total + gst;
    printf("Final = %.2f\n", final);

    return 0;
}