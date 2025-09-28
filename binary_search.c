#include <stdio.h>

int binary_search_iter(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    
    while(left <= right) {
        int mid = left + (right - left) / 2;
        
        if(arr[mid] == key) {
            return mid;
        }
        else if(arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}

int binary_search_rec(int arr[], int left, int right, int key) {
    if(left > right) {
        return -1;
    }
    
    int mid = left + (right - left) / 2;
    
    if(arr[mid] == key) {
        return mid;
    }
    else if(arr[mid] < key) {
        return binary_search_rec(arr, mid + 1, right, key);
    }
    else {
        return binary_search_rec(arr, left, mid - 1, key);
    }
}

int main() {
    int arr[100], n, key;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter sorted elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter key to search: ");
    scanf("%d", &key);
    
    int result_iter = binary_search_iter(arr, n, key);
    int result_rec = binary_search_rec(arr, 0, n-1, key);
    
    printf("Iterative result: %d\n", result_iter);
    printf("Recursive result: %d", result_rec);
    
    return 0;
}
