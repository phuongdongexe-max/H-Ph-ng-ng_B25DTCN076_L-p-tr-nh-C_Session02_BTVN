#include <stdio.h>
#include <math.h>
int main() {
    int a = 3;
    int b = 4;
    int c = 2;
    double S;
    if (c == 0 || c == -1) {
        printf("Erorr c (c = 0 or c = -1) division by zero error.\n");
        return 1;
    }
    double p1 = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1.0);
    double p2 = (double)(a * b) / c;
    double p3 = -sqrt(fabs(a - b));
    double p4 = pow(c, 2);
    S = p1 + p2 + p3 + p4;
    printf("--- value declaration ---\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("--- Result S ---\n");
    printf("S = %.2f\n", S);

    return 0;
}
