#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    float sum = 0;
    for (int i = 0; i < n; i++) {
        float a, b;
        scanf("%f %f", &a, &b);
        sum += a * b;
    }

    printf("%f", sum);
}
