#include <stdio.h>

int n, m, k;
int arr[101][101];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int abs(int n)
{
    return n < 0 ? -n : n;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int scan(void)
{
    char c;
    scanf(" %c", &c);

    if (c == 'N')
        return 0;
    if (c == 'W')
        return 1;
    if (c == 'S')
        return 2;
    return 3;
}

int query(int r, int c, int d)
{
    int cnt = 0;
    for (int i = 1; i > 0; i--) {
        if (r < 1 || c < 1 || r > n || c > m)
            break;

        if (arr[r][c] > 0) {
            cnt++;
            i = max(i, arr[r][c]);
            arr[r][c] = -arr[r][c];
        }

        r += dr[d];
        c += dc[d];
    }
    return cnt;
}

int main(void)
{
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            scanf("%d", &arr[i][j]);

    int sum = 0;
    for (int i = 0; i < k * 2; i++) {
        int r, c;
        scanf("%d %d", &r, &c);

        if (i & 1)
            arr[r][c] = abs(arr[r][c]);
        else
            sum += query(r, c, scan());
    }

    printf("%d\n", sum);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++)
            printf("%c ", "FS"[arr[i][j] > 0]);
        puts("");
    }
}
