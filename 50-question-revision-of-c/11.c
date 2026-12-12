#include <stdio.h>

int main()
{
    int a,rev=0;
    printf("enter a number \n");
    scanf("%d",&a);
    while(a!=0){
        rev=(a%10);
        a=a/10;
    }
    printf("%d \n",rev);
    
    
    
    return 0;
}