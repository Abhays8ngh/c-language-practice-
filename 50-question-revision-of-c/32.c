#include <stdio.h>
#include <string.h>


int main() {
    char a[100];
    printf("Enter a string: ");
    scanf("%s", a);

    int b = 0;
    int right = strlen(a) - 1;
    int flag = 1; // 1 = Palindrome, 0 = Not Palindrome

    while (b < right) {
        if (a[b] != a[right]) {
            flag = 0;
            break;
        }
        b++;
        right--;
    }

    if (flag == 1)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");

    return 0;
}
