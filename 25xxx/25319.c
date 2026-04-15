#include <stdio.h>

typedef struct {
    int r, c;
} pii;

int n, m, k;
char str[1001];
char map[50][51];
int str_cnt[128];
int map_cnt[128];

int len;
char ans[1000001];

int abs(int n)
{
    return n < 0 ? -n : n;
}

pii find(int c)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (map[i][j] != c)
                continue;
            map[i][j] = 0;
            return (pii){i, j};
        }
    }

    return (pii){0};
}

void move(pii cur, pii next)
{
    int dr = cur.r - next.r;
    int dc = cur.c - next.c;
    for (int i = 0; i < abs(dr); i++)
        ans[len++] = "UD"[dr < 0];
    for (int i = 0; i < abs(dc); i++)
        ans[len++] = "LR"[dc < 0];
}

int main(void)
{
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 0; i < n; i++) {
        scanf("%s", map[i]);
        for (int j = 0; j < m; j++)
            map_cnt[map[i][j]]++;
    }

    scanf("%s", str);
    for (int i = 0; i < k; i++)
        str_cnt[str[i]]++;

    int c = 1e6;
    for (int i = 0; i < 128; i++) {
        if (!str_cnt[i])
            continue;
        int num = map_cnt[i] / str_cnt[i];
        if (c > num)
            c = num;
    }

    pii cur = {0};
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < k; j++) {
            pii next = find(str[j]);
            move(cur, next);
            ans[len++] = 'P';
            cur = next;
        }
    }

    move(cur, (pii){n - 1, m - 1});
    printf("%d %d\n%s", c, len, ans);
}
