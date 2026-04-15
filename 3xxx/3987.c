#include <stdbool.h>
#include <stdio.h>

int N, M;
char arr[502][502];

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

int solve(int sx, int sy, int sd)
{
    int cnt = 0;
    int x = sx, y = sy, d = sd;

    while (1) {
        cnt++;
        x = x + dx[d];
        y = y + dy[d];

        if (x == sx && y == sy && d == sd)
            return 1e6;
        if (x < 1 || y < 1 || x > N || y > M || arr[x][y] == 'C')
            return cnt;

        if (arr[x][y] == '/')
            d = 1 ^ d;
        if (arr[x][y] == '\\')
            d = 3 - d;
    }
}

int main(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    int x, y;
    scanf("%d %d", &x, &y);

    int idx, max = 0;
    for (int i = 0; i < 4; i++) {
        int cur = solve(x, y, i);
        if (max < cur) {
            max = cur;
            idx = i;
        }
    }

    printf("%c\n", "URDL"[idx]);
    printf(max < 1e6 ? "%d" : "Voyager", max);
}
