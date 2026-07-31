#include <stdio.h>

int sum_tail(int n, int acc) {
    if(n == 0) {
        return acc;
    }
    return sum_tail(n-1, acc + n);
}



int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    
    printf("Sum of first %d numbers: %d", n, sum_tail(n, 0));
    
    return 0;
}
