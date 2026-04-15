#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sumA = 0, sumB = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a > b) {
            sumA += a + b;
        } else if (b > a) {
            sumB += a + b;
        } else {
            sumA += a;
            sumB += b;
        }
    }

    printf("%d %d", sumA, sumB);
}
