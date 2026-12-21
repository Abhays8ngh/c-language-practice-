#include <stdio.h>

int factorial(int a ){
    if(a==0 || a==1){
        return 1;
    }
    return a*factorial(a-1);
}
int npr(int n ,int r){

    return factorial(n)/factorial(n-r);
}
int ncr(int n,int r){
    return factorial(n)/(factorial(r)*(factorial(n-r)));
}
int main()
{
    int n,r;
    printf("enter n and r for calculate nCr and nPr\n");
    scanf("%d %d",&n,&r);
    if(n >= 0 && r >= 0 && n >= r) {
    printf("nPr = %lld", npr(n, r));
    printf("\nnCr = %lld", ncr(n, r));
}
else {
    printf("Invalid input");
}    
    return 0;
}