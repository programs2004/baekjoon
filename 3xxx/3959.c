#include <math.h>
#include <stdio.h>

double J, P, H, L;

double f(double x)
{
    return -x * x / J / 4 + H + P;
}

double g(double x)
{
    if (x < L / 2)
        return H - H * 2 * pow(x / L, 2);
    if (x < L)
        return H * 2 * pow(x / L - 1, 2);
    return 0;
}

double df(double x)
{
    return -x / J / 2;
}

double dg(double x)
{
    double a = H / L * 4;
    if (x < L / 2)
        return -a * (x / L);
    if (x < L)
        return a * (x / L - 1);
    return 0;
}

double bisection(void)
{
    double lo = 0;
    double hi = 1415;

    while (hi - lo > 1e-6) {
        double x = (hi + lo) / 2;
        if (f(x) > g(x))
            lo = x;
        else
            hi = x;
    }

    return hi;
}

void solve(void)
{
    scanf("%lf %lf %lf %lf", &J, &P, &H, &L);

    double x = bisection();
    double v = sqrt((H + P + J - g(x)) * 19.62);
    double a = atan(dg(x)) - atan(df(x));

    printf("%.4f %.4f %.4f\n", x, v, a * 180 / M_PI);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
