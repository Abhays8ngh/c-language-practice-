#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr=fopen("ab.txt","r");
    if(ptr==NULL){
        printf("file is not exist \n");
        
        
    }
    else{

        int num;
        fscanf(ptr,"%d",&num);
        printf("value of num =%d\n",num);
    }
    fclose(ptr);
    return 0;
}