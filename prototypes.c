#include <stdio.h>

// Prototype (declaration)
int subtract(int, int);  // Parameters names optional here

int main() {
    int sub = subtract(10, 4);
    printf("Difference: %d\n", sub);
    return 0;
}

// Definition (with body)
int subtract(int x, int y) {
    return x - y;
}
