#include <stdio.h>
int opertation(int a, int b){
    printf("addition of numbers=%d\n",a+b);
    printf("subtraction of numbers=%d\n",a-b);
    printf("multiply of numbers=%d\n",a*b);
    printf("divison of numbers=%d\n",a/b);
    
    
}
int main()
{
    printf("lab assignment 2\n");
    printf("enter your number\n");
    int ch ,a,b;
    
    scanf("%d",&ch);
printf("enter a  number\n");
scanf("%d %d",&a,&b);
opertation(a,b);

//     //Q1
//     Write a C program to implement 
// user-defined functions for 
// performing addition, subtraction, 
// multiplication and division of two 
// numbers.


    return 0;
}