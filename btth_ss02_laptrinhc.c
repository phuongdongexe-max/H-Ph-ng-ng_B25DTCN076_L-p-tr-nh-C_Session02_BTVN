#include <stdio.h>
#include <math.h>
int main() {
    int a = 1;
    int b = 3;
    int c = 2;
    double S;
    if (a == 0 || c == 0 || (b * b + 4 * a * c) < 0) {
        printf("Error a or c, or b^2 + 4ac < 0.\n");
        return 1;
    }
    double molecule1 = (pow(a, 2) + sqrt(pow(b, 2) + 4.0 * a * c)) / (2.0 * a);
    double molecule2 = pow(b, 3) / pow(c, 2);
    double molecule3 = sqrt(fabs(a - b));
    S = molecule1 - molecule2 + molecule3;
    printf("--- value declaration ---\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("--- result S ---\n");
    printf("S = %.5f\n", S);

    return 0;
}
