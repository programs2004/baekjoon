#include <math.h>
#include <stdio.h>

#define EPS 1e-9

int n, k;
double a[11];
double x1 = 100, x2;

void append(double x)
{
    if (x1 > 50)
        x1 = x;
    else
        x2 = x;
}

double f(double x)
{
    double y = 0;
    for (int i = 0; i <= n; i++)
        y = a[i] + x * x * y;
    return y;
}

double find(double s, double e)
{
    double m = (s + e) / 2;
    if (e - s < EPS)
        return m;
    return (f(s) * f(m) < 0) ? find(s, m) : find(m, e);
}

double solve(void)
{
    double sum = 0, dx = (x2 - x1) / k;
    for (int i = 0; i < k; i++) {
        double x = x1 + (i + 0.5) * dx;
        sum += f(x) * dx;
    }
    return fabs(sum);
}

int main(void)
{
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
        scanf("%lf", &a[i]);
    scanf("%d", &k);

    for (int i = -32; i <= 32; i++) {
        if (fabs(f(i)) <= EPS)
            append(i);
        else if (f(i) * f(i + 1) < -EPS)
            append(find(i, i + 1));
    }
}
