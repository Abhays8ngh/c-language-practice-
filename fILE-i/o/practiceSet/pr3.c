#include <stdio.h>

int main()
{
    FILE *ptr;
    char name1[20],name2[30];
    int salary1,salary2;
    ptr =fopen("abs3.txt","w");
    printf("enter the name of empolyees\n");
    scanf("%s",&name1);
    printf("enter the salary of empolyees\n");
    scanf("%d",&salary1);
    printf("enter the name of empolyees\n");
    scanf("%s",&name2);
    printf("enter the salary of empolyees\n");
    scanf("%d",&salary2);
    fprintf(ptr,"%s",name1);
    fprintf(ptr,"%s",",");
    fprintf(ptr,"%d",salary1);

    fprintf(ptr,"%c",'\n');
    // fprintf(ptr,"%s",",");
    fprintf(ptr,"%s",name2);
    fprintf(ptr,"%s",",");
    fprintf(ptr,"%d",salary2);
    fprintf(ptr,"%c",'\n');

fclose(ptr);
    
    return 0;
}