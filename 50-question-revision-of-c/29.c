// bubble short
#include <stdio.h>

int main()
{
    int a[5] = {5, 444, 88, 334, 44};
    for (int i = 0; i < 5; i++)
    {
    int swaped=0;

    for (int j = 0; j < 5-1-i; j++)
    {
        /* code */
        if(a[j]>a[j+1]){
            int temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            swaped=1;
        }
    }
    if(swaped==0){
        
        
        break;
    }
}
for (int  i = 0; i < 5; i++)
{
    /* code */
    printf("%d\n",a[i]);
    
}


    return 0;
}