#include <stdio.h>

int main()
{
    // Predict the output
    for (int i = 0; i < 5; i++) {
    if (i == 2) continue;
    if (i == 4) break;
    printf("%d ", i);
}
    return 0;
}