#include <math.h>
#include <stdio.h>

int N;
float arr[200][2];

void solve(void)
{
    for (int i = 0; i < N; i++)
        scanf("%f %f", &arr[i][0], &arr[i][1]);

    float M;
    scanf("%f", &M);

    float sum = 0;
    for (int i = 0; i < N; i++) {
        float *p1 = arr[i];
        float *p2 = arr[(i + 1) % N];

        float x1 = p1[0], y1 = p1[1];
        float x2 = p2[0], y2 = p2[1];

        sum += (x2 - x1) * (y1 + y2) / 2;
    }

    printf("BAR LENGTH: %.2f\n", M / fabs(sum));
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
