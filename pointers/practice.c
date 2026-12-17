#include <stdio.h>
int main()
{
    int num = 100;
    int *ptr = &num;
    *ptr = 200;
    printf("%d\n", num);
    printf("%d\n", *ptr);
    return 0;
}