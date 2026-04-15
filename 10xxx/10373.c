#include <stdio.h>
#include <stdlib.h>

long D[50001][2];
long P[50001][2];

int min(int x, int y)
{
    return x < y ? x : y;
}

int compare(long x[], long y[])
{
    return *y - *x;
}

int main(void)
{
    int B, K, Cd, Cp;
    scanf("%d %d %d %d", &B, &K, &Cd, &Cp);

    for (int i = 1; i <= Cd; i++) {
        D[i][1] = i;
        scanf("%d", &D[i][0]);
    }

    for (int i = 1; i <= Cp; i++) {
        P[i][1] = i;
        scanf("%d", &P[i][0]);
    }

    qsort(&D[1], Cd, sizeof(long[2]), compare);
    qsort(&P[1], Cp, sizeof(long[2]), compare);

    for (int i = 1; i <= Cd; i++)
        D[i][0] += D[i - 1][0];
    for (int i = 1; i <= Cp; i++)
        P[i][0] += P[i - 1][0];

    int nd = 0;
    int np = 0;
    long max = 0;

    for (int i = 0; i <= min(K, Cd); i++) {
        int j = min(K - i, Cp);
        long cur = (B + D[i][0]) * (P[j][0] + 100);
        if (max < cur) {
            nd = i;
            np = j;
            max = cur;
        }
    }

    printf("%d %d\n", nd, np);
    for (int i = 1; i <= nd; i++)
        printf("%d ", D[i][1]);
    printf("\n");
    for (int i = 1; i <= np; i++)
        printf("%d ", P[i][1]);
}
