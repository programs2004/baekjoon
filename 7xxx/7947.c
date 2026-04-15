#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int sumA = 0, sumB = 0, sumC = 0;
        for (int i = 0; i < 10; i++) {
            int a, b, c;
            scanf("%d %d %d", &a, &b, &c);

            sumA += a;
            sumB += b;
            sumC += c;
        }

        sumA = (sumA + 5) / 10;
        sumB = (sumB + 5) / 10;
        sumC = (sumC + 5) / 10;

        printf("%d %d %d\n", sumA, sumB, sumC);
    }
}
