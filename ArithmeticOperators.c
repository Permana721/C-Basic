#include <stdio.h>

int main() {
    int x = 10;
    int y = 2;
    int z = 0;
    
    z = x + y;
    z = x - y;
    z = x * y;
    z = x / y;
    z = x % y;

    z++; // Increment
    z--; // Decrement

    // Augmented Assigment
    z += 9;
    z -= 9;

    printf("%d\n", z);

    return 0;
}