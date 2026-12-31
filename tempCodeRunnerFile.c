#include<stdio.h>
int kaam(int a ,int b); // declaration PROTOTYPE , SEMICOLON (with argument and with return value)
void starprint()// with arguments and without value
{
    int num;
printf("enter the num of  star");
scanf("%d",&num);
for(int i=1;i<=num;i++)
printf("%c",'*');
}
int le_number()//no argument,no value 
{
    int i;
    printf("enter a number:\n");
    scanf("%d",&i);
    return i;
}
int main()
{
    int a,b,c;
    a = 9;
    b= 90;
c=kaam(a,b);
 int n=le_number();
printf("the number is %d:\n",n);
// starprint(); //calling
// // printf("the value of c is %d\n",c);

return 0;
}
int kaam(int a ,int b)//DEFINATION NO SEMICOLON
{
    return b/a;//defination
}

//fuction is used to divide a longer program into smaller chunks
//calling of func. provide reusabitlity and modulariy
//SYNTAX- return_type func_name(data type parameter 1,data type parameter)
// if i want a piece of program to run 1k times i am not goonawrite that shi 1k times i"ll simply make the function of and call it multiple times buis kaam khatam 
// it help diveid emaong programmers
// bascsiclally consist  of declaration, defination and a call
//DECLARING THE FUNC. FISRT AND DEFINED IT LATER,JUST ADD ; TO THE DECLARATION 
// starprint(); is called with no argument, but it expects an int. Also, the parameter num is overwritten by scanf straight away, so it is pointless. Either take no parameter and make num a local variable, or read the number in main and pass it in.