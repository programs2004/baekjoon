#include <math.h>
#include <stdio.h>

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int p5 = pow(5, m);
    int p10 = pow(10, m);

    for (int i = 0; i <= p10; i += p5) {
        for (long j = max(i - 1, 0); j <= min(i + 1, p10 - 1); j++) {
            long m = j * j % p10;
            if (n == 3)
                m = m * j % p10;
            if (j == m)
                printf("%d ", j);
        }
    }
}
