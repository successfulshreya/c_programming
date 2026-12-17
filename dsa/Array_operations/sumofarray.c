#include <stdio.h>
int main(){
    int arr[]={12,25,36,48,50};
    int n = sizeof(arr)/sizeof(arr[0]);
    int sum=0;
    for(int i=0; i<n; i++){
        sum+=arr[i];
    }
    printf("Sum of array elements: %d\n", sum);
    return 0;
}
//time complexity O(n), kyuukiii in worst case scenario we have to traverse the whole array to get the sum of all elements.