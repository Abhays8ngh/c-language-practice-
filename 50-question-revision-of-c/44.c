#include <stdio.h>
// Write a C program to implement a 
// one-dimensional array and perform 
// the following operations: display 
// elements, calculate sum and average, 
// and find the largest and smallest 
// element. 
int main()
{
    int n[]={12,4,5,6,567,37,765,45};
    int sum=0;
    // float avg;
    for (int i = 0; i < 8; i++)
    {
        printf("%d\n",n[i]);
        sum=sum+n[i];
        
    }
    printf("sum=%d\n",sum);
    printf("avg=%.2f\n",sum/2.0);
    
    
    
    return 0;
}