#include <stdio.h>

int main() {
    short a = 10;
    int b = 100;
    long c = 1000;
    long long d = 10000;
    unsigned short e = 200;
    unsigned int f = 400;
    unsigned long g = 800;
    unsigned long long h = 1600;
    char i = 'A';

    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);

    return 0;
}

