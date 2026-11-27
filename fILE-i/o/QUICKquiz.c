#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr=fopen("abs.txt","r");
    if(ptr==NULL){
        printf("file is not exist \n");
        
        
    }
    int num;
    fscanf(ptr,"%d",&num);
    printf("value of num =%d\n",num);
    
    return 0;
}