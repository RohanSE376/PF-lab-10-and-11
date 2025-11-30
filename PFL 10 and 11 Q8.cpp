#include <stdio.h>

#define FACTOR 0.001

float convert(float m) {
    static int count = 0;
    count++;
    printf("%d\n", count);
    return m * FACTOR;
}

int main() {
    float m;
    scanf("%f", &m);
    printf("%.3f", convert(m));
    return 0;
}

