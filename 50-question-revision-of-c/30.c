// ] Predict the output and explain the role of static:
#include<stdio.h>
void f() {
    static int c = 0;
    c++;
    printf("%d ", c);
}
int main() {
     f(); 
    f();
     f();
      return 0; 
    }

    //  outpit is 1 2 3