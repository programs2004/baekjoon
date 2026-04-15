#include <stdio.h>

char str[100][101];

int dx[] = {0, -1, 1, 0};
int dy[] = {1, 0, 0, -1};

int dfs(int r, int c)
{
    int cur = str[r][c];
    if (cur == 'x')
        return 0;
    if (cur == '^')
        return dfs(r - 1, c) + 1;
    if (cur == '<')
        return dfs(r, c - 1) + 1;
    if (cur == 'v')
        return dfs(r + 1, c) + 1;
    if (cur == '>')
        return dfs(r, c + 1) + 1;
    return 1e6;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%s", str[i]);

    int r, c;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (str[i][j] == 'o')
                r = i, c = j;

    int idx = 0;
    int min = 1e6;

    for (int i = 0; i < 4; i++) {
        int nr = r + dx[i];
        int nc = c + dy[i];
        int cur = dfs(nr, nc);

        if (min > cur) {
            idx = i;
            min = cur;
        }
    }

    if (min < 1e6) {
        puts(":)");
        putchar("ENSW"[idx]);
    } else {
        puts(":(");
    }
}
