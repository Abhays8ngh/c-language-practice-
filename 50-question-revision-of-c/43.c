// Write a C program to generate the 
// Fibonacci series using recursive 
// functions. 
#include <stdio.h>
int fib(int a){
    if(a==0)
    return 0;
    if(a==1)
    return 1;
    return fib(a-2)+fib(a-1);
}
int main()
{

 int n;
 printf("enter your terms\n");
scanf("%d",&n);
for (int i = 0; i < n; i++)
{
    printf("%d",fib(i));
    if(i<n-1){
        printf(",");
        
    }
    
}


    return 0;
}