#include <stdio.h>

int linear_search_iter(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int linear_search_rec(int arr[], int n, int key, int index) {
    if(index >= n) {
        return -1;
    }
    if(arr[index] == key) {
        return index;
    }
    return linear_search_rec(arr, n, key, index + 1);
}

int main() {
    int arr[100], n, key;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter key to search: ");
    scanf("%d", &key);
    
    int result_iter = linear_search_iter(arr, n, key);
    int result_rec = linear_search_rec(arr, n, key, 0);
    
    printf("Iterative result: %d\n", result_iter);
    printf("Recursive result: %d", result_rec);
    
    return 0;
}
