#include <stdio.h>
int main() {
    int x, y, result = 1;
    printf("Enter base (x) and exponent (y): ");
    scanf("%d %d", &x, &y);

    int i = 1;
    while (i <= y) {
        result *= x;
        i++;
    }

    printf("%d^%d = %d\n", x, y, result);
    return 0;
}