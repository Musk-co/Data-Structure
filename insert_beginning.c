#include <stdio.h>

int main() {
    int arr[100];
    int n, element;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter element to insert at beginning: ");
    scanf("%d", &element);
    
    for(int i = n; i > 0; i--) {
        arr[i] = arr[i-1];
    }
    
    arr[0] = element;
    n++;
    
    printf("Array after insertion: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
