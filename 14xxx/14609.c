#include <math.h>
#include <stdio.h>

int arr[11];
int m, n, a, b;

double f(double x)
{
    double sum = 0;
    for (int i = m; i >= 0; i--) {
        sum += arr[i] * pow(x, i);
    }
    return sum;
}

int check(double eps, double num)
{
    double sum = 0;
    double x = (double)(b - a) / n;
    for (int i = 0; i < n; i++) {
        sum += x * f(a + i * x + eps);
    }
    return sum < num;
}

double bisection(void)
{
    double lo = 0;
    double hi = 10;

    double sum = 0;
    for (int i = m + 1; i > 0; i--) {
        sum += arr[i - 1] * (pow(b, i) - pow(a, i)) / i;
    }

    for (int i = 0; i < 100; i++) {
        double mid = (lo + hi) / 2;
        if (check(mid, sum))
            lo = mid;
        else
            hi = mid;
    }

    return lo;
}

int main(void)
{
    scanf("%d", &m);
    for (int i = m; i >= 0; i--)
        scanf("%d", &arr[i]);

    scanf("%d %d %d", &a, &b, &n);
    printf("%f", bisection());
}
