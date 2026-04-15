#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int cnt[7];
int res[7];
int map[22][22];
bool visit[22][22];

void fill(int x, int y, int cur, int val)
{
    if (map[x][y] != cur)
        return;
    map[x][y] = val;

    fill(x - 1, y, cur, val);
    fill(x, y - 1, cur, val);
    fill(x + 1, y, cur, val);
    fill(x, y + 1, cur, val);
}

void count(int x, int y, int val)
{
    if (visit[x][y] || map[x][y] != val)
        return;
    visit[x][y] = true;

    cnt[val]++;
    count(x - 1, y, val);
    count(x, y - 1, val);
    count(x + 1, y, val);
    count(x, y + 1, val);
}

void dfs(int x, int y, int val)
{
    if (!map[x][y] || visit[x][y])
        return;

    if (map[x][y] != val) {
        count(x, y, map[x][y]);
    } else {
        visit[x][y] = true;
        dfs(x - 1, y, val);
        dfs(x, y - 1, val);
        dfs(x + 1, y, val);
        dfs(x, y + 1, val);
    }
}

bool check(int n)
{
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (map[i][j] != map[1][1])
                return true;

    return false;
}

void solve(void)
{
    memset(res, 0, sizeof(res));
    memset(map, 0, sizeof(map));

    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            scanf("%1d", &map[i][j]);

    while (check(N)) {
        memset(cnt, 0, sizeof(cnt));
        memset(visit, 0, sizeof(visit));

        dfs(1, 1, map[1][1]);

        int idx = 0;
        int val = 0;

        for (int i = 1; i <= 6; i++) {
            if (val < cnt[i]) {
                idx = i;
                val = cnt[i];
            }
        }

        res[idx]++;
        fill(1, 1, map[1][1], idx);
    }

    int sum = 0;
    for (int i = 1; i <= 6; i++)
        sum += res[i];
    printf("%d\n", sum);

    for (int i = 1; i <= 6; i++)
        printf("%d ", res[i]);
    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
