#include <ctype.h>
#include <math.h>
#include <stdio.h>

int x[50000];
int v[50000];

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

    long double m;
    scanf("%Lf", &m);

    for (int i = 0; i < n; i++)
        x[i] = scan();
    for (int i = 0; i < n; i++)
        v[i] = scan();

    long double lo = -1e9, hi = 1e9;
    for (int i = 0; i < n; i++) {
        lo = fmax(lo, x[i] - m * v[i]);
        hi = fmin(hi, x[i] + m * v[i]);
    }

    putchar("10"[lo > hi]);
}
