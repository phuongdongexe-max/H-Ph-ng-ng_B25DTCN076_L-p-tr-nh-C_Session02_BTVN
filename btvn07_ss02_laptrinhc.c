#include <stdio.h>

int main() {
    int number = 12345;
    int sum = 0;
    int digit;
    int temp = number;
    while (temp > 0) {
        digit = temp % 10;
        sum += digit;
        temp /= 10;
    }
    printf("sum for all = %d: %d\n", number, sum);

    return 0;
}

