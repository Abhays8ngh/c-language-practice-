// Write a C program to count the 
// positive, negative and zero elements 
// in a one-dimensional array. 


#include <stdio.h>

int main()
{
    int a[]={23,45,67,87,35,0},n=0,p=0,z=0;
    for (int i = 0; i < 6; i++)
    {
        if(a[i]<0){
            n++;

        }
        else if(a[i]>0){
            p++;

        }
        else{
            z++;
        }
    }
    printf("zero=%d,negative=%d,postive=%d\n",z,n,p);
    
    
    return 0;
}
