#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[400];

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

int N, M;
int dp[22][22];
char arr[22][22];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int bfs(void)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    push(1, 1);
    dp[1][1] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (x == N && y == M)
            return dp[x][y];

        int lo = 0;
        int hi = 4;

        if (arr[x][y] == '-')
            lo = 2;
        if (arr[x][y] == '|')
            hi = 2;

        for (int i = lo; i < hi; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (!dp[nx][ny] && arr[nx][ny] && arr[nx][ny] != '*') {
                push(nx, ny);
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }

    return -1;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &N, &M);
        for (int i = 1; i <= N; i++)
            scanf("%s", &arr[i][1]);

        printf("%d\n", bfs());
    }
}
