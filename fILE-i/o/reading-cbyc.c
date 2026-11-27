#include <stdio.h>

int main()
{
    char ch;
    FILE *ptr;
    FILE *ptr2;
    ptr=fopen("abs.txt","r");
    ptr2=fopen("abs2.txt","w");
    while(1){
        
        if(ch==EOF){

            break;
        }
        else{
            ch=fgetc(ptr);
            fprintf(ptr2,"%c",ch);
            fprintf(ptr2,"%c",ch);
            printf("%c",ch);
        }
    }
    // fclose(ptr);
    return 0;
}