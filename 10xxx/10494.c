#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int M, N;
int arr[10];
bool used[10];

int min(int x, int y)
{
    return x < y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

bool find(int val)
{
    for (int i = 0; i < N; i++)
        if (arr[i] == val)
            return true;
    return false;
}

bool check(int x, int d)
{
    for (int i = x; i >= 0; i -= d)
        if (!find(i))
            return false;
    for (int i = x; i < M; i += d)
        if (!find(i))
            return false;
    return true;
}

int dfs(int x)
{
    if (x == N)
        return 0;
    if (used[x])
        return dfs(x + 1);
    used[x] = true;

    int res = dfs(x + 1) + 1;
    for (int i = x + 1; i < N; i++) {
        int d = arr[i] - arr[x];
        if (!check(arr[i], d))
            continue;

        bool tmp[10];
        memcpy(tmp, used, sizeof(tmp));

        for (int j = i; j < N; j++)
            if ((arr[j] - arr[x]) % d == 0)
                used[j] = true;

        res = min(res, dfs(x + 1) + 1);
        memcpy(used, tmp, sizeof(tmp));
    }

    used[x] = false;
    return res;
}

void solve(void)
{
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    qsort(arr, N, sizeof(int), compare);
    printf("%d\n", dfs(0));
}

int main(void)
{
    while (~scanf("%d %d", &M, &N))
        solve();
}
