#include <stdio.h>

int main()
{
    int a[7]={34,56,77,88,99,123,126};
    int key=77;
    int high=6;
    int low=0;
    int found =0;
    while(low<=high)
    {
        /* code */
        int mid = (low + high) / 2;
        if(a[mid]==key){
            printf("element found at %d\n",mid);
            found =1;
            break;
        }
        else if(key>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;

        }

    }
if(found==0){
    printf("element not found\n");
    
}
    

    return 0;
}