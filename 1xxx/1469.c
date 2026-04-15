#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N;
int num[8], arr[16];

int compare(int *x, int *y)
{
    return *x - *y;
}

void dfs(int x)
{
    if (x == N * 2) {
        for (int i = 0; i < N * 2; i++)
            printf("%d ", arr[i]);
        exit(0);
    }

    if (arr[x] != -1) {
        dfs(x + 1);
        return;
    }

    for (int i = 0; i < N; i++) {
        if (num[i] < 0)
            continue;

        int y = x + 1 + num[i];
        if (y < N * 2 && arr[x] < 0 && arr[y] < 0) {
            arr[x] = arr[y] = num[i];
            num[i] = -1;
            dfs(x + 1);
            num[i] = arr[x];
            arr[x] = arr[y] = -1;
        }
    }
}

int main(void)
{
    scanf("%x", &N);
    memset(arr, -1, sizeof(arr));

    for (int i = 0; i < N; i++)
        scanf("%d", &num[i]);

    qsort(num, N, sizeof(int), compare);

    dfs(0);
    printf("-1");
}
