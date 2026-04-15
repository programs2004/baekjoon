#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[4004001];

int N, M;
int dp[2001][2001];
bool arr[2001][2001];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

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

int bfs(void)
{
    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (arr[x][y])
            return dp[x][y] - 1;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx < 0 || ny < 0 || nx > 2000 || ny > 2000 || dp[nx][ny])
                continue;

            push(nx, ny);
            dp[nx][ny] = dp[x][y] + 1;
        }
    }

    return -1;
}

void solve(void)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));
    memset(arr, 0, sizeof(arr));

    for (int i = 0; i < N; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        push(x, y);
        dp[x][y] = 1;
    }

    scanf("%d", &M);
    for (int i = 0; i < M; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        arr[x][y] = true;
    }

    printf("%d\n", bfs());
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
