//loopS
//1.for loop
#include<stdio.h>
int main()
{
    printf("ENTER ANY NUMBER\n");
    int num;
    scanf("%d",&num);

        for(int i=0;i<=num;i++)
           {
              for(int j=0;j<=i;j++)
              {
         printf("%d",j);
              }
    
    printf("\n");
    
    }
return 0;
}