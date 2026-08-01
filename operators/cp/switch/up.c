#include <stdio.h>
int main ()
{
    

 char ch;

 printf("enter the character");
 scanf("%c",&ch);
 switch (ch)
 {
    case   'A'...'Z':
    printf("upper case");
    break;
     
    case 'a'...'z':
    printf("lower case");

     case '0'...'9':
     printf("its a digit \n");

      default :
      printf(" a symbol");

 }
 
 }