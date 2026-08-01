#include <stdio.h>
int main ()
{
    int n1 , n2;
    char op;
     
    printf("enter the expression:");
    scanf("%d %c %d",&n1 ,&op ,&n2);

    if (op== '/' && n2== 0)
    {
        printf("we cannot divide any number by zero");
        return 1; // to terminate the prg at this line

    }

     switch(op)
     {
         case '+':
         printf("addition is %d \n",n1+n2);
         break;


        case '-':
         printf("sub is %d \n",n1-n2);
         break;
        case '/':
         printf("division is %g \n", (float) n1/n2);
         break;

        case '*':
         printf("mul is %d \n",n1*n2);
         break;

         default:
        printf("invalid ");
        
     }
}