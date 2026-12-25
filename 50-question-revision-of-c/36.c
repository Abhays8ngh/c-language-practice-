#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1};
    int n = 6;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                // aage wale elements ko ek piche shift karo
                for(int k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1]; 
                }
                n--;
                j--;
            }
        }
    }

    printf("After removing: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}