#include<stdio.h>
int main ()
{
    char day;
printf("ENTER YOUR CHOICE \n");
scanf("%c",&day);
switch(day)
   { case 'A':
        case 'a':
        printf("MONDAY HAI BHAI AAJ\n");
    break;
    
    
        case 'B':
        case 'b':
        printf("TUES HAI BHAI AAJ\n");
    break;    
    case 'C':
        case 'c':
        printf("WED HAI BHAI AAJ\n");
    break;
    
    case 'D':
        case 'd':
        printf("THUS HAI BHAI AAJ\n");
    break;
    case 'E':
        case 'e':
        printf("FRI HAI BHAI AAJ\n");
    break;
    
    case 'F':
        case 'f':
        printf("SAT HAI BHAI AAJ\n");
    break;
    case 'G':
        case 'g':
        printf("SUNDAY HAI BC AAJ\n");
    break;
    default:
    printf("invalid choice\n");
}
    return 0;
}
