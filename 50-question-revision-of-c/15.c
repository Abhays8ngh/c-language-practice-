#include <stdio.h>

int main() {
    int n,sum=0,reverse=0;
    
    printf("Enter a number: ");
    
    // Jab tak scanf 1 return na kare (matlab valid integer na mile)
    while (scanf("%d", &n) != 1) {
        // Invalid input ko buffer se clear karne ke liye
        while (getchar() != '\n');
        
        printf("Invalid input! Please enter a valid number: ");
    }
    
   while (n!=0)
   {
    /* code */
    int digit=n%10;
    sum+=digit;
    n/=10;
    reverse=reverse*10+digit;
   }
   printf("sum of digits %d\n",sum);
   printf("rverse of number%d\n",reverse);
   
   
    
    return 0;
}