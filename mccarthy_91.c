#include <stdio.h>

int mccarthy91(int n) {
    if(n > 100) {
        return n - 10;
    }
    return mccarthy91(mccarthy91(n + 11));
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    
    printf("McCarthy 91 of %d: %d", n, mccarthy91(n));
    
    return 0;
}
