#include <stdio.h>

int main() {
    int arr[100];
    int n, element, pos;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter element to insert: ");
    scanf("%d", &element);
    
    printf("Enter position (0 to %d): ", n);
    scanf("%d", &pos);
    
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    
    arr[pos] = element;
    n++;
    
    printf("Array after insertion: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
