#include <math.h>
#include <stdio.h>

double f(double a, double b, double x)
{
    return a * exp(-pow(x, 2)) + b * sqrt(x);
}

double g(double a, double b, double x)
{
    return M_PI * pow(f(a, b, x), 2);
}

double integral(double a, double b, double h)
{
    int n = 1e6;
    double e = h / n;

    double sum = 0;
    for (int i = 0; i < n; i++) {
        double x = e * i;
        sum += g(a, b, x) + g(a, b, x + e);
    }

    return e * sum / 2;
}

int main(void)
{
    int N;
    double V;
    scanf("%lf %d", &V, &N);

    int idx = 0;
    double min = 1e6;

    for (int i = 0; i < N; i++) {
        double a, b, h;
        scanf("%lf %lf %lf", &a, &b, &h);

        double s = integral(a, b, h);
        if (min > fabs(V - s)) {
            idx = i;
            min = fabs(V - s);
        }
    }

    printf("%d", idx);
}
