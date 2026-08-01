#include <stdio.h>
int main()
{

 char ch;
  printf("enter the character :");
  scanf("%c", &ch);
  if(ch >= 'A' && ch <= 'Z   ')
  {
    printf("Upper case Alphabet\n");

  }
  else if (ch >= 97 && ch <= 122)

  {
     printf("Lower case Alphabet\n");

  }
  else if(ch >='0' && ch <= '9')

  {
     printf("it's a digit\n");

     }

     else
     {
     printf("it's a symbol\n");
     }
 return 0;

}
