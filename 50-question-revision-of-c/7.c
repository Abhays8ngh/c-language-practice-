// Print the first n terms of the Fibonacci series

#include <stdio.h>


int main()

{

    int a1=0,a2=1,n,t;

    printf("enter terms\n");

    scanf("%d",&t);

    printf("%d ",a1);
    printf("%d ",a2);
    
    
    
    for ( int i = 1; i<= t-2; i++)
    {
        /* code */
        n=a1+a2;
        printf("%d ",n);
        a1=a2;
        a2=n;
        
    }
    
    return 0;
}