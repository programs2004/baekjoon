#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} Cord;

int h, w;
char arr[102][102], visit[102][102], keys[26];

int cnt[26];
Cord door[26][10404];

int s, e;
Cord queue[20808];

void go(int x, int y)
{
    if (x < 0 || y < 0 || x > h + 1 || y > w + 1)
        return;
    if (visit[x][y] || arr[x][y] == '*')
        return;
    visit[x][y] = 1;
    queue[e++] = (Cord){x, y};
}

int bfs(void)
{
    go(0, 0);

    int res = 0;
    while (s < e) {
        Cord p = queue[s++];

        char cur = arr[p.x][p.y];
        if (cur == '$') {
            res++;
        } else if ('a' <= cur && cur <= 'z') {
            cur -= 'a';
            keys[cur] = 1;
            for (int i = 0; i < cnt[cur]; i++)
                queue[e++] = door[cur][i];
            cnt[cur] = 0;
        } else if ('A' <= cur && cur <= 'Z') {
            cur -= 'A';
            if (!keys[cur]) {
                door[cur][cnt[cur]++] = p;
                continue;
            }
        }

        go(p.x - 1, p.y);
        go(p.x, p.y - 1);
        go(p.x + 1, p.y);
        go(p.x, p.y + 1);
    }
    return res;
}

void solve(void)
{
    s = e = 0;
    memset(cnt, 0, sizeof cnt);
    memset(keys, 0, sizeof keys);
    memset(visit, 0, sizeof visit);
    memset(arr, '.', sizeof arr);

    scanf("%d %d", &h, &w);
    for (int i = 1; i <= h; i++)
        scanf("%s", &arr[i][1]);

    char s[27];
    scanf("%s", s);
    if (*s != '0')
        for (int i = 0; s[i]; i++)
            keys[s[i] - 'a'] = 1;

    printf("%d\n", bfs());
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
