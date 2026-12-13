#include <stdio.h>
#include<string.h>
int main()
{
    char a[]="helloabhay";
    int l=strlen(a);
    // printf("%d\n",l);
    int t,b=0,right=l-1;
    while(b<right){
        t=a[b];
        a[b]=a[right];
        a[right]=t;
        b++;
        right--;
    }
    printf("%s",a);
    

    return 0;
}