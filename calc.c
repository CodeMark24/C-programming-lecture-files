#include <stdio.h>

// Prototypes

int add(int, int);
int subtract(int, int);
int multiply (int, int);
int divide(int, int);

int main() {
    int x = 1;

    while (x == 1){
    int choice, a, b;
    printf("1: Add, 2: Subtract, 3: Multiply, 4: Divide\n");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (choice == 1) {
        printf("Result: %d\n", add(a, b));
    } else if (choice == 2) {
        printf("Result: %d\n", subtract(a, b));
    } else if (choice == 3) {
        printf("Result: %d\n", multiply(a, b));
    } else if (choice == 4) {
        if (b == 0){
            printf("You can't divide by zero!.\n");
        } else {
        printf("Result: %d\n", divide(a, b));
          }
    }
       // printf("\nEnter 1 to continue:");
       // scanf("%d", &x);
}
    return 0;
}

int add(int x, int y) {
    return x + y;
}
int subtract (int x, int y) {
    return x - y;
}
int multiply (int x, int y) {
    return x * y;
}
int divide (int x, int y) {
    return x / y;
}

