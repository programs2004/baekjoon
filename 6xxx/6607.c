#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[10000];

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

int R, C;
int dp[102][102];

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

int bfs(pii s, pii e)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    push(s.x, s.y);
    dp[s.x][s.y] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (x == e.x && y == e.y)
            return dp[x][y] - 1;

        for (int i = 0; i < 8; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx < 1 || ny < 1 || nx > R || ny > C || dp[nx][ny])
                continue;

            push(nx, ny);
            dp[nx][ny] = dp[x][y] + 1;
        }
    }

    return -1;
}

int main(void)
{
    pii s, e;
    while (~scanf("%d %d %d %d %d %d", &R, &C, &s.x, &s.y, &e.x, &e.y)) {
        int res = bfs(s, e);
        if (res < 0)
            printf("impossible\n");
        else
            printf("%d\n", res);
    }
}
