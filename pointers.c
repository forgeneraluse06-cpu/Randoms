#include<stdio.h>
int main()
{ 
int a=76;
int *ptr= &a;
printf("the  hexadecimal value of a is : %X\n",*ptr);
printf("the address of ptr is : %p\n",&ptr);
printf("the value of a is : %d\n",a);


return 0;
}
// pointer is the variable which store the address of another variable variable.
//*symbol is used to declare 
// %x and %X upper and lower case-print the value in hexadecimal 
// undefined behavior - when the format of the variable declared and to be printed doesn't match.
// THE VALUES FROM 0-9 ARE AS USUAL IN HEXADECIMAL .....HEXADECIMAL CONISITS OF ALPHABETS a-f
// %p-format specifer which prints the memory address or the pointer value of a variable