// // // // // #include<stdio.h>
// // // // // int kaam(int a ,int b); // declaration PROTOTYPE , SEMICOLON (with argument and with return value)
// // // // // void starprint()// with arguments and without value
// // // // // {
// // // // //     // int num;
// // // // // printf("enter the num of  star");
// // // // // scanf("%d",&num);
// // // // // for(int i=1;i<=num;i++)
// // // // // printf("%c",'*');
// // // // // }
// // // // // int le_number()//no argument,no value 
// // // // // {
// // // // //     int i;
// // // // //     printf("enter a number:\n");
// // // // //     scanf("%d",&i); 
// // // // //     return i;
// // // // // }
// // // // // int main()
// // // // // {
// // // // //     int a,b,c;
// // // // //     a = 9;
// // // // //     b= 90;
// // // // // c=kaam(a,b);
// // // // //  int n=le_number();
// // // // // printf("the number is %d:\n",n);
// // // // // // starprint(); //calling
// // // // // // // printf("the value of c is %d\n",c);
// // // // // return 0;
// // // // // }
// // // // // int kaam(int a ,int b)//DEFINATION NO SEMICOLON
// // // // // {
// // // // //     return b/a;//defination
// // // // // }
// // // // // //fuction is used to divide a longer program into smaller chunks

// // // // // //calling of func. provide reusabitlity and modulariy
// // // // // //SYNTAX- return_type func_name(data type parameter 1,data type parameter)
// // // // // // if i want a piece of program to run 1k times i am not goonawrite that shi 1k times i"ll simply make the function of and call it multiple times buis kaam khatam 
// // // // // // it help diveid emaong programmers
// // // // // // bascsiclally consist  of declaration, defination and a call
// // // // // //DECLARING THE FUNC. FISRT AND DEFINED IT LATER,JUST ADD ; TO THE DECLARATION 
// // // // // // starprint(); is called with no argument, but it expects an int. Also, the parameter num is overwritten by scanf straight away, so it is pointless. Either take no parameter and make num a local variable, or read the number in main and pass it in.
// // // // #include<stdio.h>
// // // // int get_number(void)
// // // // {
// // // //     printf("enter a number\n");
// // // //     int i;
// // // //     scanf("%d",&i);
// // // //     return i;
// // // // }
// // // // int add(int a ,int b )
// // // // {
// // // //     return a+b;
// // // // } void show(int r)
// // // // {
// // // //     printf("the sum of the 2 no. is %d \n",r);
// // // // }
// // // // void line()
// // // // {
// // // //     printf("--------------------------\n");
// // // // }
// // // // int main()
// // // // {
// // // //     int x= get_number();
// // // //     int y= get_number();
// // // //     int sum = add(x,y);
// // // //     show(sum);
// // // //     line();
// // // // return 0;
// // // // }
// // // #include<stdio.h>
// // // int is_even(int num)
// // // {
// // //     if(num%2==0)
// // //     {
// // //         return 1;
// // //     }
// // // return 0;
// // // }
// // // int main()
// // // {
// // //     printf("ENTER THE NUMBER YOU WAANA CHECK\n");
// // //     int a;
// // //     scanf("%d",&a);
// // //     int result=is_even(a);
// // //     if(result==0)
// // //     {printf("THE NUMBER YOU ENTERED IS ODD");}
// // //     else{printf("THE NUMBER YOU ENTERED IS EVEN ");}
// // // }
// // #include<stdio.h>
// // int find_max(int a,int b,int c)
// // {
// //     if(a>b&&a>c)
// //     {
// //         return a;
// //     }
// //     else if(b>a&&b>c)
// //     {
// //         return b;
// //     }
// //     else{
// //         return c;
// //     }
// // }
// // int main()
// // {
// //     int num1,num2,num3;
// //     printf("ENTER THREE NUMBERS\n");
// //     scanf("%d %d %d",&num1,&num2,&num3);
// //     int max=find_max(num1,num2,num3);
// //     printf("THE MAXIMUM NO.out of there is %d",max);

// //     }

// #include<stdio.h>
//     float unit_converter(float c )
//     {
// return (float)(C*((float)9/5))+32;
//     }
//     float main ()
//     {
//         printf("Enter the temp. in celcius\n");
//         float temp;
//         scanf("%f",&temp);
//         float final =unit_converter(temp);
//         printf("THE TEMP IN farenheit IS %f",final);
//    return 0;
//  }
#include<stdio.h>
{
void print_star(int size)
{
for(int i=1,i<=size,i++)
{
for(int j=1;j<=i;j++)
{
printf("*");
}  
printf("\n");
}
}
void main()
{
    int num;
    printf("THE NO. OF STARS ROWS YOU NEED");
    scanf("%d",&num);
 print_star(num);
printf("%c",final);
}
}
// Challenge 4: Visual Pattern Generator (Loops Inside Functions)Write a program that prints a square grid of stars of custom size.Function Signature: void print_square(int size)Behavior: Uses nested for loops to print a size $\times$ size grid of * characters. Returns nothing (void).In main(): Prompt the user for a grid size and call print_square().Challenge 5: Spot the Bugs (Conceptual Check)Identify all errors (syntax, variable scope, or function return issues) in the following code snippet:#include <stdio.h>
// void calculate_area(int length, int width)
// {
// int area = length * width;
// return area;
// }
// int main(void)
// {
// int l = 5, w = 4;
// int total = calculate_area(l, w);
// printf("Area is: %d\n", area);
// return 0;
// }