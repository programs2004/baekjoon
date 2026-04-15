#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int H, W, N;
pii pos[10];

int dp[1002][1002];
char arr[1002][1002];

int head, tail;
pii queue[1000000];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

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

int bfs(int x, int y, char val)
{
    head = tail = 0;
    memset(dp, -1, sizeof(dp));

    push(x, y);
    dp[x][y] = 0;

    while (!empty()) {
        pii cur = pop();
        int x = cur.x;
        int y = cur.y;

        if (arr[x][y] == val)
            return dp[x][y];

        for (int i = 0; i < 4; ++i) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (arr[nx][ny] && arr[nx][ny] != 'X' && dp[nx][ny] < 0) {
                push(nx, ny);
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }

    return 0;
}

int main(void)
{
    scanf("%d %d %d", &H, &W, &N);

    for (int i = 1; i <= H; i++)
        scanf("%s", &arr[i][1]);

    for (int i = 1; i <= H; i++) {
        for (int j = 1; j <= W; j++) {
            if (arr[i][j] == 'S') {
                pos[0].x = i;
                pos[0].y = j;
            } else if (isdigit(arr[i][j])) {
                int idx = arr[i][j] - '0';
                pos[idx].x = i;
                pos[idx].y = j;
            }
        }
    }

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        int x = pos[i - 1].x;
        int y = pos[i - 1].y;
        sum += bfs(x, y, i + '0');
    }

    printf("%d", sum);
}
