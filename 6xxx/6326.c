#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N;
double X[200];
double Y[200];
bool arr[200][200];
double pos[100][4];

int compare(const void *a, const void *b)
{
    double x = *(double *)a;
    double y = *(double *)b;
    return (x > y) - (x < y);
}

void solve(void)
{
    for (int i = 0; i < N; i++) {
        scanf("%lf %lf %lf %lf", &pos[i][0], &pos[i][1], &pos[i][2], &pos[i][3]);
        X[i * 2] = pos[i][0];
        Y[i * 2] = pos[i][1];
        X[i * 2 + 1] = pos[i][2];
        Y[i * 2 + 1] = pos[i][3];
    }

    qsort(X, N * 2, sizeof(double), compare);
    qsort(Y, N * 2, sizeof(double), compare);

    memset(arr, 0, sizeof(arr));
    for (int i = 0; i < N; i++) {
        int x1 = (double *)bsearch(&pos[i][0], X, N * 2, sizeof(double), compare) - X;
        int y1 = (double *)bsearch(&pos[i][1], Y, N * 2, sizeof(double), compare) - Y;
        int x2 = (double *)bsearch(&pos[i][2], X, N * 2, sizeof(double), compare) - X;
        int y2 = (double *)bsearch(&pos[i][3], Y, N * 2, sizeof(double), compare) - Y;

        for (int x = x1; x < x2; x++)
            for (int y = y1; y < y2; y++)
                arr[x][y] = true;
    }

    double sum = 0;
    for (int x = 0; x < N * 2; x++)
        for (int y = 0; y < N * 2; y++)
            if (arr[x][y])
                sum += (X[x + 1] - X[x]) * (Y[y + 1] - Y[y]);

    static int T = 1;
    printf("Test case #%d\n", T++);
    printf("Total explored area: %.2f\n\n", sum);
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
