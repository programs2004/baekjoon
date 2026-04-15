#include <stdio.h>

char arr[1002][1002];
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int max(int x, int y)
{
    return x > y ? x : y;
}

int solve(int x, int y, int d)
{
    int cnt = 0;
    while (arr[x][y]) {
        if (arr[x][y] == '/')
            d = 3 - d;
        else
            d = (d + 2) % 4;

        cnt++;
        x += dx[d];
        y += dy[d];
    }
    return cnt;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    int res = 0;
    for (int i = 1; i <= N; i++) {
        res = max(res, solve(i, 1, 3));
        res = max(res, solve(i, M, 2));
    }

    for (int i = 1; i <= M; i++) {
        res = max(res, solve(1, i, 1));
        res = max(res, solve(N, i, 0));
    }

    printf("%d", res);
}
