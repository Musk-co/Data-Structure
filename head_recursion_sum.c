#include <stdio.h>

int sum_head(int n) {
    if(n == 0) {
        return 0;
    }
    return n + sum_head(n-1);
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    
    printf("Sum of first %d numbers: %d", n, sum_head(n));
    
    return 0;
}
