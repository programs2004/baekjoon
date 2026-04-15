#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[2500];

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
int dp[52][52];
char arr[52][52];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool check(int x, int y)
{
    return x < 1 || y < 1 || x > N || y > M;
}

void dfs(int x, int y)
{
    if (!check(x, y) && arr[x][y] == 'X') {
        push(x, y);
        dp[x][y] = 1;
        arr[x][y] = '.';

        for (int i = 0; i < 4; i++)
            dfs(x + dx[i], y + dy[i]);
    }
}

int bfs(void)
{
    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (arr[x][y] == 'X')
            return dp[x][y] - 2;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (!check(nx, ny) && !dp[nx][ny]) {
                push(nx, ny);
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }

    return 1;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            if (arr[i][j] == 'X') {
                dfs(i, j);
                i = N;
                j = M;
            }
        }
    }

    printf("%d", bfs());
}
