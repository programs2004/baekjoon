#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int N, M;
int arr[100][100];
int tmp[100][100];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int x, int y)
{
    if (!tmp[x][y])
        return false;

    for (int i = 0; i < tmp[x][y]; i++)
        if (tmp[x + 1][y + i])
            return false;

    return true;
}

int simulate(int x, int y)
{
    memcpy(tmp, arr, sizeof(arr));

    int sum = arr[x][y];
    for (int i = 0; i < arr[x][y]; i++)
        tmp[x][y + i] = 0;

    for (int i = N - 2; i >= 0; i--) {
        for (int j = 0; j < M; j += max(arr[i][j], 1)) {
            if (check(i, j)) {
                sum += arr[i][j];
                for (int k = 0; k < arr[i][j]; k++)
                    tmp[i][j + k] = 0;
            }
        }
    }

    return sum;
}

void solve(void)
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%1d", &arr[i][j]);

    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j += max(arr[i][j], 1))
            if (arr[i][j])
                cnt = max(cnt, simulate(i, j));

    printf("%d\n", cnt);
}

int main(void)
{
    while (scanf("%d %d", &N, &M), N > 0)
        solve();
}
