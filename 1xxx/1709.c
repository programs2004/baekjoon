#include <stdio.h>

int main(void)
{
    long N;
    scanf("%ld", &N);

    long cnt = 0;
    long x = 0, y = N /= 2;

    while (x <= N && y > 0) {
        long d = x * x + y * y;
        if (d <= N * N)
            x++;
        if (d >= N * N)
            y--;
        cnt++;
    }

    printf("%ld", cnt * 4);
}
