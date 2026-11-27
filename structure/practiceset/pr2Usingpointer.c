#include <stdio.h>
typedef struct vector
{
    /* data */
    int i;
    int j;

}v;
void sumofvector(v v1,v v2,v *result){
    result->i=v1.i+v2.i;
    result->j=v1.j+v2.j;
}

int main()
{
    v v1={2,4};
    v v2={4,5};
    v v3;
    sumofvector(v1,v2,&v3);
    printf("sum+%di+%dj\n",v3.i,v3.j);
    
    
    return 0;
}