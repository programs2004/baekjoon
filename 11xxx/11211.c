#include <math.h>
#include <stdio.h>

int N;
int arr[10001];

int main(void)
{
    double D;
    scanf("%lf %d", &D, &N);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &arr[i]);
        arr[i] += arr[i - 1];
    }

    double lo = 0;
    double hi = 1;

    for (int i = 1; i <= N; i++) {
        double pos = D * i - arr[i];
        lo = fmax(lo, pos);
        hi = fmin(hi, pos + 1);
    }

    puts(lo > hi ? "impossible" : "possible");
}
