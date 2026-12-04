#include <stdio.h>

int main()
{
    // Check whether a number is an Armstrong number (e.g., 153).
    int num,t,sum=0,temp;
    printf("enter a number\n");
    scanf("%d",&num);
    t=num;


    while (num!=0)
    {
        /* code */
        temp=num%10;
        sum+=temp*temp*temp;
        num=num/10;


    }
   
    if(t==sum){
        printf("armstrong number\n");
        
    }
    else{
        printf("not a armstrong\n");
        
    }
    
    
    return 0;
}