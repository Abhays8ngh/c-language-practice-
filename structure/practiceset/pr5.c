#include <stdio.h>
typedef struct c
{
    /* data */
    int real;
    int img;
}complex;

void display(complex c){
    printf("complex number = %d+i%d\n",c.real,c.img);
}
int main()
{
    complex c[5];
    for (int i = 0; i < 5; i++)
    {
        printf("enter real part\n");
        
        scanf("%d",&c[i].real);
        printf("enter imgnary part\n");
        scanf("%d",&c[i].img);
        display(c[i]);
        
    }
    

    return 0;
}