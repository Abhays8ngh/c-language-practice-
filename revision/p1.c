#include <stdio.h>

int main()
{
    FILE *p;
    p=fopen("he.txt","w");
    if(p==NULL){
        printf("file is not exist \n");
        
    }
    fprintf(p,"hello i am writing this code by own ");
    fclose(p);
    return 0;
}