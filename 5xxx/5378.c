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

int N;
int dp[102][102];
char arr[102][102];

int dx[] = {-1, -1, 0, 0, 1, 1};
int dy[] = {0, 1, -1, 1, -1, 0};

int bfs(char ch)
{
    head = tail = 0;
    memset(dp, 0, sizeof(dp));

    for (int i = 1; i <= N; i++) {
        if (ch == 'B' && arr[1][i] == ch) {
            push(1, i);
            dp[1][i] = 1;
        }

        if (ch == 'W' && arr[i][1] == ch) {
            push(i, 1);
            dp[i][1] = 1;
        }
    }

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if ((x == N && ch == 'B') || (y == N && ch == 'W'))
            return dp[x][y];

        for (int i = 0; i < 6; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (dp[nx][ny] || arr[nx][ny] != ch)
                continue;

            push(nx, ny);
            dp[nx][ny] = dp[x][y] + 1;
        }
    }

    return 0;
}

const char *solve(void)
{
    scanf("%d", &N);
    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    if (bfs('B'))
        return "Black wins";
    if (bfs('W'))
        return "White wins";
    return "Not finished";
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        puts(solve());
    ;
}
