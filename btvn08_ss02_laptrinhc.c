#include <stdio.h>

int main() {
    int number = 363636;
    int result = 0;
    int digit;
    int temp = number;
    while (temp > 0) {
        digit = temp % 10;
        result = result * 10 + digit;
        temp /= 10;
    }
    printf("Initial: %d\n", number);
    printf("Reverse: %d\n", result);

    return 0;
}

