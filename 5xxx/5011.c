#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define MOD 2147483647L

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[1000000];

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

long dp[1002][1002];
char arr[1002][1002];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int bfs(int n)
{
    push(1, 1);
    dp[1][1] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (x == n && y == n)
            return dp[x][y];

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx < 1 || ny < 1 || nx > n || ny > n || dp[nx][ny] || arr[nx][ny] != '.')
                continue;

            push(nx, ny);
            dp[nx][ny] = dp[x][y] + 1;
        }
    }

    return 0;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    dp[1][1] = 1;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            if (arr[i - 1][j] == '.')
                dp[i][j] = (dp[i][j] + dp[i - 1][j]) % MOD;
            if (arr[i][j - 1] == '.')
                dp[i][j] = (dp[i][j] + dp[i][j - 1]) % MOD;
        }
    }

    if (dp[N][N]) {
        printf("%ld", dp[N][N]);
    } else {
        memset(dp, 0, sizeof(dp));
        printf(bfs(N) ? "THE GAME IS A LIE" : "INCONCEIVABLE");
    }
}
