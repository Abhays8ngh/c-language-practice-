#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr=fopen("file.txt","w");
    for (int i = 0; i < 10; i++)
    {
        /* code */
        fprintf(ptr,"%d",4*(i+1));

        fprintf(ptr,"%c",'\n');

    }
    fclose(ptr);
    
    return 0;
}