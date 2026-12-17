#include <stdio.h>
int main()
{
    int i = 1;
    while (i <= 20)
    {
        if (i % 3 == 0)
        {
            i++;
            continue;
        }
        else if (i == 17)
        {
            break;
        }
        printf("%d\n", i);
        i++;
    }
    return 0;
}
