// Find the largest and second largest element of an array without sorting
#include <stdio.h>

int main()
{
    int a[5]={4,67,89,23,100};
    int l=a[1];
    int sl=a[0];
    for (int i = 0; i < 5; i++)
    {
        if(l<a[i]){
            sl=l;
            l=a[i];

            
        }
        
        // if(a[i]<l && a[i]>sl){
        //     sl=a[i];

        // }
    }
    printf("%d largest \n",l);
    printf("%d second largest \n",sl);
    
    

    return 0;
}