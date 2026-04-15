#include <stdio.h>
#include <string.h>

int arr[6];
int vis[6];
char str[6][9];

int get(int pos, int idx)
{
    idx = (arr[pos] + idx + 8) % 8;
    return str[pos][idx] & 1;
}

void dfs(int pos, int dir)
{
    if (pos < 1 || pos > 4 || vis[pos])
        return;
    vis[pos] = 1;

    if (get(pos, 2) != get(pos + 1, 6))
        dfs(pos + 1, -dir);
    if (get(pos, 6) != get(pos - 1, 2))
        dfs(pos - 1, -dir);

    arr[pos] = (arr[pos] + dir + 8) % 8;
}

int main(void)
{
    for (int i = 1; i <= 4; i++)
        scanf("%s", str[i]);

    int k;
    scanf("%d", &k);

    while (k--) {
        int a, b;
        scanf("%d %d", &a, &b);
        dfs(a, -b);
        memset(vis, 0, sizeof(vis));
    }

    int sum = 0;
    for (int i = 1; i <= 4; i++)
        sum |= get(i, 0) << (i - 1);

    printf("%d", sum);
}
