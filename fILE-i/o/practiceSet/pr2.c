#include <stdio.h>

int main()
{
    FILE *p;
    p = fopen("data.txt", "w");
    if (p == NULL)
{
    printf("File not opened!");

}   
 fprintf(p, "Hello C Programming");
  fclose(p);

    return 0;
}