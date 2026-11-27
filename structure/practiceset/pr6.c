#include <stdio.h>
typedef struct date
{
    /* data */
    int dd;
    int mm;
    int yyyy;

}dt;
int compare(dt d1, dt d2){
    if((d1.yyyy==d2.yyyy)&& (d1.mm==d2.mm)&& (d1.dd==d2.dd))
    return 0;
    if(d1.yyyy>d2.yyyy)
    return 1;
    else if(d1.yyyy<d2.yyyy)
    return -1;
    else if (d1.mm>d2.mm)
    return 1;
    
    else if (d1.mm<d2.mm)
    return -1;
    else if(d1.dd>d2.dd)
    return 1;
    else if(d1.dd<d2.dd)
    return -1;
    
}

int main()
{ 
    dt d1={12,2,2028};
    dt d2={13,4,2027};
    int c=compare(d1, d2);
    if(c==-1)
        printf("d1 is small\n");
    else if(c==1)
        printf("d2 is small\n");
    else {
        printf("dono eaual hai");
        
    }
    
        
    
    return 0;
}