#include <stdio.h>
int main ()
{
    char name_letter;
    int pincode;
    float height;
    double latitude,longitude;

    printf("enter the first letter your name:");
    scanf("%c",&name_letter);
    printf("enter the pincode:");
    scanf("%d",&pincode);
    printf("enter your height in feet:");
    scanf("%f",&height);
    printf("Enter latitude & longitude of your address:");
    scanf("%lf %lf",&latitude , &longitude);
   
    printf("First Letter in Name:,%c\n",name_letter);
    printf("Pincode : %d\n", pincode);
    printf("Height: %f\n" , height);
    printf("Location: %lf %lf\ngcc",latitude,longitude);


      return 0;

}
