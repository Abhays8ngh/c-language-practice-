// write a program
#include <stdio.h>

int main()
{
    FILE* ptr;
    ptr=fopen("abs.txt","w");
    int num=90;
    fprintf(ptr,"%d",num);
    fclose(ptr);

    return 0;
}