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
    int p, N1, N5, N10, N25;
    scanf("%d %d %d %d %d", &p, &N1, &N5, &N10, &N25);

    int cnt = -1;
    for (int i = 0; i < 25; i++) {
        int a = min(N1, p) - i;
        if (a < 0)
            break;
        int q = p - a;

        for (int j = 0; j < 10; j++) {
            int b = min(N5, q / 5) - j;
            if (b < 0)
                break;
            int r = q - b * 5;

            for (int k = 0; k < 5; k++) {
                int c = min(N10, r / 10) - k;
                if (c < 0)
                    break;
                int s = r - c * 10;

                int d = s / 25;
                if (s % 25 == 0 && d <= N25)
                    cnt = max(cnt, a + b + c + d);
            }
        }
    }

    printf(cnt < 0 ? "Impossible" : "%d", cnt);
}
