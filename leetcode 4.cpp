#include <stdio.h>

int climbStairs(int n) {
    if (n == 0) return 1;   // 1 way to stay at start
    if (n == 1) return 1;   // 1 way to take one step

    return climbStairs(n - 1) + climbStairs(n - 2);
}

int main() {
    int n = 2;

    int ways = climbStairs(n);

    printf("Number of ways to climb %d steps: %d\n", n, ways);

    return 0;
}

