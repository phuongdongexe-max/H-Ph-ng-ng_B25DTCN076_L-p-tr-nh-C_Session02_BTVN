#include <stdio.h>

int main() {
    int a = 3, b = 6;
    float c = 3.6;
    float sum_float;
    int sum_int;
    sum_float = a + b + c;
    sumx_int = a + b + (int)c;
    printf("a = %d, b = %d, c = %.2f\n", a, b, c);
    printf("sum (float) = %.2f\n", sum_float);
    printf("sumx (int) = %d\n", sum_int);

    return 0;
}

