#include <math.h>
#include <stdio.h>

#define EPS 0.0001

int cnt;
double arr[3];
long a, b, c, d;

long double f(long double x)
{
    return a * powl(x, 3) + b * powl(x, 2) + c * x + d;
}

void bisection(long double s, long double e)
{
    int sign = 1;
    if (f(s) > f(e))
        sign = -1;

    for (int i = 0; i < 100; i++) {
        long double m = (s + e) / 2;
        if (f(m) * sign < 0)
            s = m;
        else
            e = m;
    }

    long double x = (s + e) / 2;
    if (fabsl(f(x)) < 1e-6)
        arr[cnt++] = x;
}

void solve(void)
{
    cnt = 0;
    scanf("%ld %ld %ld %ld", &a, &b, &c, &d);

    long D = b * b - a * c * 3;
    if (D <= 0) {
        bisection(-1e6, 1e6);
        printf("%.4f\n", arr[0]);
        return;
    }

    double s = (-b - sqrt(b * b - a * c * 3)) / a / 3;
    double e = (-b + sqrt(b * b - a * c * 3)) / a / 3;

    if (s > e) {
        double tmp = s;
        s = e;
        e = tmp;
    }

    bisection(-1e6, s);
    bisection(s, e);
    bisection(e, 1e6);

    for (int i = 0; i < cnt; i++)
        if (!i || arr[i] - arr[i - 1] > EPS)
            printf("%.4f ", arr[i]);

    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
