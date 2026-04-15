#include <stdio.h>
#include <stdlib.h>

char map[27][27];
int visited[27][27];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

void dfs(int r, int c, int d)
{
    r += dr[d];
    c += dc[d];

    if (visited[r][c])
        return;
    visited[r][c] = 1;

    int cur = map[r][c];
    if (cur == '+') {
        if (d != 2)
            dfs(r, c, 0);
        if (d != 3)
            dfs(r, c, 1);
        if (d != 0)
            dfs(r, c, 2);
        if (d != 1)
            dfs(r, c, 3);
        return;
    }

    if (cur == '.') {
        int U = map[r - 1][c];
        int L = map[r][c - 1];
        int D = map[r + 1][c];
        int R = map[r][c + 1];

        int ans = 0;
        if (U == '|' || U == '+' || U == '1' || U == '4') {
            ans |= 1;
        }

        if (L == '-' || L == '+' || L == '1' || L == '2') {
            ans |= 2;
        }

        if (D == '|' || D == '+' || D == '2' || D == '3') {
            ans |= 4;
        }

        if (R == '-' || R == '+' || R == '3' || R == '4') {
            ans |= 8;
        }

        printf("%d %d %c", r, c, "   3 |4  2- 1  +"[ans]);
        exit(0);
    }

    if (cur == '1' || cur == '3') {
        d = 3 - d;
    } else if (cur == '2' || cur == '4') {
        d = d ^ 1;
    }

    dfs(r, c, d);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        scanf("%s", &map[i][1]);
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (map[i][j] != 'M' && map[i][j] != 'Z')
                continue;

            for (int k = 0; k < 4; k++) {
                int nr = i + dr[k];
                int nc = j + dc[k];
                if (map[nr][nc] && map[nr][nc] != '.') {
                    dfs(i, j, k);
                }
            }
        }
    }
}
