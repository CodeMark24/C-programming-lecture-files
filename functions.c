#include <stdio.h>

// User-defined functions
int add(int a, int b) {  // Takes two ints, returns int
    return a + b;
    }
void add2 (){
    int x,y;
    int result = x + y;
    printf("enter a 2 values\n");
    scanf("%d %d", &x, &y);
    printf("sum= %d", result);
   }
      // Returns sum


int main() {
    int sum = add(5, 3);  // Call the function
    printf("Sum: %d\n", sum);
    int sum2 = add(5,5);
    printf("Sum: %d\n", sum2);

    add2();
return 0;
}
