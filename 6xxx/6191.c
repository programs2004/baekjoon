#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[8701];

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

int dp[115][79];
char arr[115][79];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void bfs(int r, int c)
{
    push(r, c);
    dp[r][c] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (!dp[nx][ny] && arr[nx][ny] == '.') {
                push(nx, ny);
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }
}

void trace(void)
{
    int x = 1;
    int y = 1;

    while (dp[x][y] > 0) {
        printf("%d %d\n", x, y);

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (dp[nx][ny] == dp[x][y] - 1) {
                x = nx;
                y = ny;
                break;
            }
        }
    }
}

int main(void)
{
    int R, C;
    scanf("%d %d", &R, &C);

    for (int i = 1; i <= R; i++)
        scanf("%s", &arr[i][1]);

    bfs(R, C);
    trace();
}
