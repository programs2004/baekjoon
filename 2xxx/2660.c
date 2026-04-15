#include <stdio.h>
#include <string.h>

int res[50];
int arr[51][51];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    memset(arr, 0x3f, sizeof(arr));

    int u, v;
    while (scanf("%d %d", &u, &v), u != -1)
        arr[u][v] = arr[v][u] = 1;

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    int cnt = 0;
    int val = N;

    for (int i = 1; i <= N; i++) {
        int cur = 0;
        for (int j = 1; j <= N; j++)
            if (i != j)
                cur = max(cur, arr[i][j]);

        if (val > cur) {
            cnt = 0;
            val = cur;
        }

        if (val == cur)
            res[cnt++] = i;
    }

    printf("%d %d\n", val, cnt);
    for (int i = 0; i < cnt; i++)
        printf("%d ", res[i]);
}
