#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr=fopen("abs.txt","a");
    int num=45;
    char a[100]="hello i am abhay singh";
    fprintf(ptr,"%d %s",num,a);
    fclose(ptr);
    return 0;
}