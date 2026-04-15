#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[900];

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(int x, int y)
{
    queue[tail++] = (pii){x, y};
}

int H, W;
int dp[31][31];
bool arr[31][31][4];

int dx[] = {0, -1, 0, 1};
int dy[] = {-1, 0, 1, 0};

bool check(int x, int y)
{
    return x >= 1 && y >= 1 && x <= H && y <= W;
}

int bfs(void)
{
    push(1, 1);
    dp[1][1] = 1;

    while (!empty()) {
        pii cur = pop();
        int x = cur.x;
        int y = cur.y;

        if (x == H && y == W)
            return dp[x][y];

        for (int i = 0; i < 4; i++) {
            if (arr[x][y][i])
                continue;

            int nx = x + dx[i];
            int ny = y + dy[i];

            if (check(nx, ny) && !dp[nx][ny]) {
                push(nx, ny);
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }

    return 0;
}

void solve(void)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    for (int i = 1; i <= H * 2 - 1; i++) {
        for (int j = 1; j <= W - i % 2; j++) {
            int t = (i + 1) / 2;

            int val;
            scanf("%d", &val);

            if (i & 1)
                arr[t][j][2] = arr[t][j + 1][0] = val;
            else
                arr[t][j][3] = arr[t + 1][j][1] = val;
        }
    }

    printf("%d\n", bfs());
}

int main(void)
{
    while (scanf("%d %d", &W, &H), W != 0)
        solve();
}
