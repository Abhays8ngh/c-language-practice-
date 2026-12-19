#include <stdio.h>

int main()
{
    int n,digit,sum=0;
    printf("enter a number \n");
    scanf("%d",&n);
    int t=n;
    while (n!=0)
    {
        /* code */
        digit=n%10;
        sum+=digit*digit*digit;
        n/=10;
    }
    // printf("%d\n",sum);
    if(sum==t) //this is condition for check armsotrong number
    {
        printf("armstrong number\n");
        
    }
    else{
        printf("not a armstrong \n");
        
    }
    return 0;
}