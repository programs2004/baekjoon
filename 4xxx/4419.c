#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int cnt[21];
bool visit[21];
int arr[1000][20];
char names[21][82];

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
    scanf("%d ", &N);

    for (int i = 1; i <= N; i++)
        fgets(names[i], 82, stdin);

    int M = 0;
    while (~scanf("%d", &arr[M][0])) {
        for (int i = 1; i < N; i++)
            scanf("%d", &arr[M][i]);

        M++;
    }

    int mx, mn;
    for (int i = 0; i < N - 1; i++) {
        mx = 0;
        mn = M;
        memset(cnt, 0, sizeof(cnt));

        for (int k, j = 0; j < M; j++) {
            for (k = 0; visit[arr[j][k]]; k++)
                ;
            cnt[arr[j][k]]++;
        }

        for (int j = 1; j <= N; j++) {
            if (visit[j])
                continue;
            mx = max(mx, cnt[j]);
            mn = min(mn, cnt[j]);
        }

        if (mx * 2 >= M)
            break;

        for (int j = 1; j <= N; j++)
            if (cnt[j] == mn)
                visit[j] = true;
    }

    for (int i = 1; i <= N; i++)
        if (cnt[i] == mx)
            printf("%s", names[i]);
}
