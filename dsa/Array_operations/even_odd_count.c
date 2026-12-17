#include <stdio.h>
int main()
{
    int e = 0;
    int o = 0;

    int arr[] = {12, 5, 8, 17, 20, 3, 14};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            e++;
        }
        else
        {

            o++;
        }
    }
    printf("%d\n", e);
    printf("%d\n", o);
    return 0;
}