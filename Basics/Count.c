#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter numbers: ");
    scanf("%d", &num);

        while (num != 0) {
            num /= 10;
            count++;
    }

    printf("Total digits = %d\n", count);

    return 0;
}