#include <stdio.h>
#include <string.h>

char str[102][102];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int max(int a, int b)
{
    return a > b ? a : b;
}

int dfs(int x, int r, int c)
{
    if (!x)
        return 0;

    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];

        int num = str[nr][nc];
        if (!num)
            continue;

        str[nr][nc] = '.';
        cnt = max(cnt, dfs(x - 1, nr, nc) + (num == 'S'));
        str[nr][nc] = num;
    }

    return cnt;
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= n; i++)
        scanf("%s", &str[i][1]);

    int r, c;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (str[i][j] == '#')
                str[i][j] = 0;
            if (str[i][j] == 'G')
                str[r = i][c = j] = '.';
        }
    }

    printf("%d", dfs(k, r, c));
}
