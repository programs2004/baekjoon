#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[2500];

pii pop(void)
{
    return queue[head++];
}

void push(int x, int y)
{
    queue[tail++] = (pii){x, y};
}

bool empty(void)
{
    return head == tail;
}

int N, M;
int dp[52][52];
char arr[52][52];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int max(int x, int y)
{
    return x > y ? x : y;
}

int solve(int x, int y)
{
    head = tail = 0;

    push(x, y);
    dp[x][y] = 1;

    int res = 0;
    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 || ny < 1 || nx > N || ny > M || dp[nx][ny] || arr[nx][ny] == 'W')
                continue;

            push(nx, ny);
            res = max(res, dp[x][y]);
            dp[nx][ny] = dp[x][y] + 1;
        }
    }

    return res;
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    int res = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            if (arr[i][j] == 'L') {
                memset(dp, 0, sizeof(dp));
                res = max(res, solve(i, j));
            }
        }
    }

    printf("%d", res);
}
