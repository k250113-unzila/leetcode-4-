#include <stdio.h>

int tribonacci(int n) {
    if (n == 0) return 0;   // T0
    if (n == 1) return 1;   // T1
    if (n == 2) return 1;   // T2

    return tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
}

int main() {
    int n = 4; // change this to test any value

    int result = tribonacci(n);

    printf("Tribonacci T%d = %d\n", n, result);

    return 0;
}

