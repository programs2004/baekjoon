#include <ctype.h>
#include <math.h>
#include <stdio.h>

int pos[200001];
double sum[200001];
double inv[200001];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    int m = scan();
    for (int i = 1; i <= n; i++)
        pos[i] = scan();

    int cur = scan();
    for (int i = 2; i <= n; i++) {
        int prev = cur;
        cur = scan();

        long dy = cur - prev;
        long dx = pos[i] - pos[i - 1];
        double d = sqrt(dx * dx + dy * dy);

        sum[i] = d + sum[i - 1];
        inv[i] = d + inv[i - 1];

        if (dy < 0) {
            sum[i] += d * 2;
        } else if (dy > 0) {
            inv[i] += d * 2;
        } else {
            sum[i] += d;
            inv[i] += d;
        }
    }

    while (m--) {
        int s = scan();
        int e = scan();

        if (s > e)
            printf("%f\n", sum[s] - sum[e]);
        else
            printf("%f\n", inv[e] - inv[s]);
    }
}
