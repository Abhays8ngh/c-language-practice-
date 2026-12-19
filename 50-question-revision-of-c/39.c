#include <stdio.h>

int main()
{
    int n,i,sum=0;
    printf("enter a number\n");
    scanf("%d",&n);
    // int t=n;
   for (int i = 1; i < n; i++)
   {
    /* code */
    if(n%i==0){
        sum+=i;
    }
   }
//    printf("%d\n",sum);
   
   if(sum==n){
    printf("perfect number\n");
    
   }
    else{
        printf("not a prime number\n");
        
    }

    return 0;
}