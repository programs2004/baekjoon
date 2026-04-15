#include <math.h>
#include <stdio.h>

float arr[200][2];

void solve(int n)
{
    for (int i = 0; i < n; i++)
        scanf("%f %f", &arr[i][0], &arr[i][1]);

    float sum = 0;
    for (int i = 0; i < n; i++) {
        float *p1 = arr[i];
        float *p2 = arr[(i + 1) % n];

        float x1 = p1[0], y1 = p1[1];
        float x2 = p2[0], y2 = p2[1];

        sum += (x2 - x1) * (y1 + y2) / 2;
    }

    printf("%.f\n", fabs(sum));
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N)
        solve(N);
}
