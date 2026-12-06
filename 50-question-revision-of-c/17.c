// palindrome number
#include <stdio.h>

int main()
{
    int num,t,digit,reverse=0;
    printf("enter a number\n");
    scanf("%d",&num);
     t=num;
     while(num!=0){
        digit=num%10;
        reverse=reverse*10+digit;
        num=num/10;        
     }
     if(reverse==t && reverse>0){
        printf("palindrome\n");
        

      }
        else{
         printf("not a palindrome number\n");
         
        }
    return 0;
}