#include <stdio.h>

int gcd(int x, int y) {
    if (y == 0) return x;
    return gcd(y, x % y);
}

int main(void) {
    int x1, y1, x2, y2;

    printf("Enter first pair of positive integers (x1 y1): ");
    scanf("%d %d", &x1, &y1);

    printf("Enter second pair of positive integers (x2 y2): ");
    scanf("%d %d", &x2, &y2);

    if (x1 <= 0 || y1 <= 0 || x2 <= 0 || y2 <= 0) {
        printf("All numbers must be positive integers.\n");
        return 0;
    }

    int gcd1 = gcd(x1, y1);
    int gcd2 = gcd(x2, y2);

    printf("GCD(%d, %d) = %d\n", x1, y1, gcd1);
    printf("GCD(%d, %d) = %d\n", x2, y2, gcd2);

    return 0;
}
