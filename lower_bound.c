#include <stdio.h>

int lower_bound(int arr[], int n, int key) {
    int left = 0, right = n;
    
    while(left < right) {
        int mid = left + (right - left) / 2;
        
        if(arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid;
        }
    }
    return left;
}

int main() {
    int arr[100], n, key;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter sorted elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter key: ");
    scanf("%d", &key);
    
    int result = lower_bound(arr, n, key);
    printf("Lower bound of %d: %d", key, result);
    
    return 0;
}
