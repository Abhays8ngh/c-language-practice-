#include <stdio.h>
typedef struct e
{
    /* data */
    int salary;
    int score;

}empoly;

int main()
{
 empoly e1;
 empoly* ptr = &e1;
 ptr->salary=20000;
 ptr->score=56;
 printf("salary %d score %d\n",e1.salary,e1.score);
 


    return 0;
}