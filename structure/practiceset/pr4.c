#include <stdio.h>
typedef struct c
{
    /* data */
    int real;
    int img;
}complex;

int main()
{
    complex c={3,4};
    printf("complex number = %d+i%d\n",c.real,c.img);
    
    return 0;
}