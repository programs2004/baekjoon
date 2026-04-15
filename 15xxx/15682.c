#include <ctype.h>
#include <math.h>
#include <stdio.h>

typedef __int128_t int128_t;

int128_t a, b, c, d;

void swap(double *x, double *y)
{
    double tmp = *x;
    *x = *y;
    *y = tmp;
}

int find(void)
{
    for (int i = 1; i <= 1e6; i++) {
        if (d % i)
            continue;

        int128_t x = i;
        int128_t x2 = x * i;
        int128_t x3 = x2 * i;

        if (a * x3 + b * x2 + c * x + d == 0)
            return i;
        if (a * x3 - b * x2 + c * x - d == 0)
            return -i;
    }
    return 0;
}

long read(void)
{
    char c = getchar();
    while (isspace(c))
        c = getchar();

    int cnt = 0;
    int sign = 1;
    long num = 0;

    if (c == '-') {
        sign = -1;
        c = getchar();
    }

    while (isdigit(c)) {
        num *= 10;
        num += c - '0';
        c = getchar();
    }

    if (c == '.')
        c = getchar();

    while (isdigit(c)) {
        cnt++;
        num *= 10;
        num += c - '0';
        c = getchar();
    }

    for (int i = cnt; i < 11; i++)
        num *= 10;

    return sign * num;
}

void solve(void)
{
    a = read();
    b = read();
    c = read();
    d = read();

    int x = find();
    b = a * x + b;
    c = b * x + c;

    double x1 = x;
    double x2 = (-b + sqrt(b * b - a * c * 4)) / a / 2;
    double x3 = (-b - sqrt(b * b - a * c * 4)) / a / 2;

    if (x1 > x2)
        swap(&x1, &x2);
    if (x1 > x3)
        swap(&x1, &x3);
    if (x2 > x3)
        swap(&x2, &x3);

    printf("%.9f", x1);
    if (fabs(x1 - x2) > 1e-9)
        printf(" %.9f", x2);
    if (fabs(x2 - x3) > 1e-9)
        printf(" %.9f", x3);
    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
