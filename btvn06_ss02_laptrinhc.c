#include <stdio.h>

int main() {
    int a = 5, b = 4, c = 2, d = 1;
    int A;
    A = a * b - 2 * c + 3 * (a - d);
    printf("a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("value A = a * b - 2c + 3(a - d) la: %d\n", A);

    return 0;
}

