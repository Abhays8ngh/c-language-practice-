#include <stdio.h>
typedef struct vector
{
    /* data */
    int i;
    int j;

}v;
v sumOfVector(v v1,v v2){
    v v3 ={v1.i + v2.i,v1.j + v2.j };
    return v3;

}

int main()
{
    v v1={1,2};
    v v2={3,5};
    v v3=sumOfVector(v1,v2);
    printf("sum of vectors %di+%dj\n",v3.i,v3.j);
    
    
    return 0;
}