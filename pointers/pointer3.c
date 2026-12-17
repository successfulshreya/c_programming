#include <stdio.h>
int main(){
    int x=5;
    int *p=&x;

    printf("%d\n",x);
     *p=20;

     printf("%d\n",x);
     printf("%d\n",*p);
     return 0;
}