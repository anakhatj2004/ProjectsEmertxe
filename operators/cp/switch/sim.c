#include<stdio.h>
int main ()

{
    
    char dir;
    printf("enter the direction:");
    scanf("%c",&dir);
     switch (dir )
{
    case 'N':
    case 'n':
    printf("you are facing North direction\n");
    break;
    

    case 'S':
    case 's':
    printf("you are facing south direction\n");
    break;

    case 'E':
    case 'e':
    printf("you are facing East  direction\n");
    break;
    
    case 'W':
    case 'w':
    printf("you are facing west direction\n");
    break;
     
    default:
    break;

}
}