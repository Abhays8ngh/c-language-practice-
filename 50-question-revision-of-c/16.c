#include <stdio.h>

int main() {
    int a = 9;
    
    // Jab tak number divide hota rahe, tab tak use chhota karte jao
    for (int i = 2; i <= a; i++) {
        while (a % i == 0) {
            printf("%d ", i);
            a = a / i; // Number ko divide karke update kar rahe hain
        }
    }
    printf("1"); // Aakhir mein 1 print karne ke liye
    
    return 0;
}