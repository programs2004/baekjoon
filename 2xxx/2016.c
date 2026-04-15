#include <stdbool.h>
#include <stdio.h>
#include <string.h>

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

bool next_permutation(int arr[], int n)
{
    int i = n - 1;
    while (i > 0 && arr[i] <= arr[i - 1])
        i--;

    if (i == 0)
        return false;

    int j = n - 1;
    while (arr[j] <= arr[i - 1])
        j--;

    swap(&arr[i - 1], &arr[j]);

    j = n - 1;
    while (i < j)
        swap(&arr[i++], &arr[j--]);

    return true;
}

int arr[11][5];

int get(int x)
{
    for (int i = 0; i < 5; i++)
        if (arr[x][i])
            return i;
    return 5;
}

int find(int x, int y)
{
    for (int i = 0; i < 5; i++)
        if (arr[x][i] == y)
            return i;
    return 5;
}

int check(void)
{
    int cnt = 0;
    int res[11] = {0};

    for (int i = 0; cnt < 5; i = (i + 1) % 5) {
        int u = i + 6;
        if (res[u])
            continue;

        int tmp = get(u);
        int v = arr[u][tmp];

        int t = res[v];
        if (t == 0) {
            res[v] = u;
            res[u] = v;
            arr[u][tmp] = 0;
            cnt++;
        } else if (find(v, u) < find(v, t)) {
            res[v] = u;
            res[u] = v;
            arr[u][tmp] = 0;
            res[t] = 0;
        } else {
            arr[u][tmp] = 0;
        }
    }

    return res[1];
}

char *solve(void)
{
    int tmp[11][5] = {0};
    for (int i = 0; i < 5; i++)
        tmp[1][i] = i + 6;

    for (int i = 2; i <= 10; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &tmp[i][j]);

    memcpy(arr, tmp, sizeof(tmp));
    int res = check();

    while (next_permutation(tmp[1], 5)) {
        memcpy(arr, tmp, sizeof(tmp));
        if (check() < res)
            return "YES";
    }

    return "NO";
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        printf("%s\n", solve());
}
