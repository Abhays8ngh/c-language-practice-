#include <stdio.h>

int main()
{
    int d;
    int n = 10;
int a[n+1];

for(int i = 0; i < n+1; i++) {
   printf("enter value %d\n",i);
   scanf("%d",&a[i]);
   
}
for (int i = 0; i < 10; i++)
{
    for (int j = i+1; j < n+1; j++)
    {
        /* code */
        if(a[i]==a[j]){
            d=a[j];
            
        }
    }
    
}
printf("%d\n",d);

    return 0;
}