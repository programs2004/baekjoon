#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int cnt[21];
int arr[21][21];
int idx[100][21];
char str[100][3][21];

void solve(int N)
{
    memset(arr, 0, sizeof(arr));
    memset(cnt, 0, sizeof(cnt));
    memset(idx, 0, sizeof(idx));

    for (int v, u = 1; u <= N; u++) {
        while (scanf("%d", &v), v != 0) {
            cnt[u]++;
            arr[u][v] = true;
        }
    }

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                arr[i][j] |= arr[i][k] & arr[k][j];

    int M, P, T1, T2;
    for (M = 0; scanf("%d", &P), P != 0; M++) {
        scanf("%d %d", &T1, &T2);
        for (int i = 0; i < 3; i++)
            scanf("%s", str[M][i]);

        for (int i = 1; i <= N; i++) {
            if (i == P || arr[P][i]) {
                if (cnt[i] >= T1)
                    idx[M][i] = 1;
                if (cnt[i] >= T2)
                    idx[M][i] = 2;
            }
        }
    }

    for (int i = 1; i <= N; i++) {
        char name[21];
        scanf("%s", name);

        printf("%s:", name);
        for (int j = 0; j < M; j++)
            printf(" %s", str[j][idx[j][i]]);

        printf("\n");
    }
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N != 0)
        solve(N);
}
