#include <stdio.h>
int main()
{
    int arr[] = {
        10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 30;
    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Found at index: %d", i);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Not found");
    }
    return 0;
}

//time complexity O(1) for best case, jab humein key first index pe mil jaata hai, aur O(n) for worst case, jab humein key last index pe ya array mein nahi milta hai
//time complexity O(n) for worst case