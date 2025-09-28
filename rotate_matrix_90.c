#include <stdio.h>

int main() {
    int n;
    printf("Enter matrix size: ");
    scanf("%d", &n);
    
    int matrix[n][n];
    printf("Enter matrix elements:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("Matrix rotated by 90 degrees:\n");
    for(int j = 0; j < n; j++) {
        for(int i = n-1; i >= 0; i--) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
