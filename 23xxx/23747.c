#include <stdio.h>
#include <string.h>

char arr[1002][1002];

void dfs(int r, int c, int w)
{
    if (w == '.' || arr[r][c] != w)
        return;
    arr[r][c] = '.';

    dfs(r - 1, c, w);
    dfs(r, c - 1, w);
    dfs(r + 1, c, w);
    dfs(r, c + 1, w);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        scanf("%s", &arr[i][1]);

    int r, c;
    scanf("%d %d ", &r, &c);

    int ch;
    while ((ch = getchar()) != '\n') {
        r += (ch == 'D') - (ch == 'U');
        c += (ch == 'R') - (ch == 'L');
        if (ch == 'W')
            dfs(r, c, arr[r][c]);
    }

    arr[r][c] = '.';
    arr[r - 1][c] = '.';
    arr[r][c - 1] = '.';
    arr[r + 1][c] = '.';
    arr[r][c + 1] = '.';

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++)
            putchar(arr[i][j] != '.' ? '#' : '.');
        puts("");
    }
}
