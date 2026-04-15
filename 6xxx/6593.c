#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, z;
} pii;

int head, tail;
pii queue[27000];

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(int x, int y, int z)
{
    queue[tail++] = (pii){x, y, z};
}

int L, R, C;
int dp[32][32][32];
char arr[32][32][32];

int dx[] = {-1, 1, 0, 0, 0, 0};
int dy[] = {0, 0, -1, 1, 0, 0};
int dz[] = {0, 0, 0, 0, -1, 1};

pii find(void)
{
    for (int i = 1; i <= L; i++)
        for (int j = 1; j <= R; j++)
            for (int k = 1; k <= C; k++)
                if (arr[i][j][k] == 'S')
                    return (pii){i, j, k};

    return (pii){0};
}

int bfs(void)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    pii begin = find();
    push(begin.x, begin.y, begin.z);
    dp[begin.x][begin.y][begin.z] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;
        int z = pos.z;

        if (arr[x][y][z] == 'E')
            return dp[x][y][z] - 1;

        for (int i = 0; i < 6; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            int nz = z + dz[i];

            if (!dp[nx][ny][nz] && arr[nx][ny][nz] && arr[nx][ny][nz] != '#') {
                push(nx, ny, nz);
                dp[nx][ny][nz] = dp[x][y][z] + 1;
            }
        }
    }

    return -1;
}

void solve(void)
{
    memset(arr, 0, sizeof(arr));

    for (int i = 1; i <= L; i++)
        for (int j = 1; j <= R; j++)
            scanf("%s", &arr[i][j][1]);

    int res = bfs();
    if (res < 0)
        printf("Trapped!\n");
    else
        printf("Escaped in %d minute(s).\n", res);
}

int main(void)
{
    while (scanf("%d %d %d", &L, &R, &C), L != 0)
        solve();
}
