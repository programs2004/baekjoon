#include <math.h>
#include <stdio.h>

void solve(float d, float h, float x, float n1, float n2)
{
    float lo = 0;
    float hi = 90;

    while (fabs(lo - hi) > 0.001) {
        float mid = (lo + hi) / 2;

        float theta1 = mid * M_PI / 180;
        float theta2 = asin(cos(theta1) * n2 / n1);

        float a = d / tan(theta1);
        float b = h * tan(theta2);

        if (a + b < x)
            hi = mid;
        else
            lo = mid;
    }

    printf("%.2f\n", lo);
}

int main(void)
{
    float D, H, X, N1, N2;
    while (scanf("%f %f %f %f %f", &D, &H, &X, &N1, &N2), D > 0)
        solve(D, H, X, N1, N2);
}
