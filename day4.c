#include <stdio.h>

int main() {
    int a = 15, b = 25;

    printf("Before swapping: a = %d, b = %d\n", a, b);

    // Swapping logic using Bitwise XOR
    a = a ^ b; // Step 1: XOR both values and store in 'a'
    b = a ^ b; // Step 2: XORing new 'a' with 'b' extracts original 'a'
    a = a ^ b; // Step 3: XORing new 'a' with new 'b' extracts original 'b'

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}