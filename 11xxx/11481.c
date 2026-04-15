#include <math.h>
#include <stdio.h>

int N;
int arr[4][2];

double solve(int idx, double g)
{
    double v = 0;
    while (idx < N) {
        double a = g * cos(arr[idx][1] * M_PI / 180);
        v = sqrt(v * v + a * arr[idx++][0] * 2);
    }
    return v;
}

int main(void)
{
    double g;
    scanf("%d %lf", &N, &g);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);
    for (int i = 0; i < N; i++)
        printf("%.6f\n", solve(i, g));
}
