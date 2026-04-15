#include <math.h>
#include <stdio.h>

int H, Ha, Hb, Hc, Va, Vb, Vc;

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int check(double a)
{
    double b = asin(sin(a) * Vb / Va);
    double c = asin(sin(b) * Vc / Vb);
    return Ha * tan(a) + Hb * tan(b) + Hc * tan(c) < H;
}

double bisection(void)
{
    double lo = 0;
    double hi = M_PI_2;

    while (hi - lo > 1e-6) {
        double mid = (lo + hi) / 2;
        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    return lo;
}

void solve(void)
{
    scanf("%d %d %d %d %d %d %d", &H, &Ha, &Hb, &Hc, &Va, &Vb, &Vc);

    if (Va < Vb)
        swap(&Va, &Vb), swap(&Ha, &Hb);
    if (Va < Vc)
        swap(&Va, &Vc), swap(&Ha, &Hc);
    if (Vb < Vc)
        swap(&Vb, &Vc), swap(&Hb, &Hc);

    double a = bisection();
    double b = asin(sin(a) * Vb / Va);
    double c = asin(sin(b) * Vc / Vb);

    double La = Ha / cos(a);
    double Lb = Hb / cos(b);
    double Lc = Hc / cos(c);

    printf("%f\n", La / Va + Lb / Vb + Lc / Vc);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
