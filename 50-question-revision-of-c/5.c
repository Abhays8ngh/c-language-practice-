// Print a Celsius to Fahrenheit table from 0 to 100 in steps of 10
#include <stdio.h>

int main()
{
    int c;
    printf("table of celsius to fahrenheit\n");
    
    for (int i = 0; i <=100; i+10)
    {
        /* code */
        
        printf("%d %d\n",i, i*(9/5)+32);


    }
    
    return 0;
}

