#include <stdio.h>

int main()
{
    FILE *p;
    char a[200];
    p=fopen("he2.txt","r");
    if(p==NULL){
        printf("file is not acessed\n");
        return 1;

    }
   while (fgets(a, sizeof(a), p) != NULL)
{
    printf("%s", a);
    
}
    fclose(p);

    return 0;
}