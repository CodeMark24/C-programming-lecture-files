#include <stdio.h>

// Prototype (declaration)
//int subtract(int, int);  // Parameters names optional here

int main() {
    printf("Difference: %d\n", subtract(10, 4));
    return 0;
}

// Definition (with body)
int subtract(int x, int y) {
    return x - y;
}
