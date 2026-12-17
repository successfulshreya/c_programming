#include <stdio.h>
int main()
{
    int a = 10;
    int *p = &a;

    *p = 50; // update kardiya a ko ,* se direct a access kar diya
    printf("%d\n", *p);
    return 0;
}