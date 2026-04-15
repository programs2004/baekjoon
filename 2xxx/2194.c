#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[250000];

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

int N, M, A, B;
int dp[501][501];
bool arr[501][501];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

bool check(int x, int y)
{
    if (x < 1 || (x + A - 1) > N)
        return false;
    if (y < 1 || (y + B - 1) > M)
        return false;

    for (int i = 0; i < A; i++)
        for (int j = 0; j < B; j++)
            if (arr[x + i][y + j])
                return false;

    return true;
}

int solve(int sx, int sy, int ex, int ey)
{
    push(sx, sy);
    dp[sx][sy] = 1;

    while (!empty()) {
        pii pos = pop();
        int x = pos.x;
        int y = pos.y;

        if (x == ex && y == ey)
            return dp[x][y];

        for (int i = 0; i < 4; i++) {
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

int main(void)
{
    int K;
    scanf("%d %d %d %d %d", &N, &M, &A, &B, &K);

    while (K--) {
        int x, y;
        scanf("%d %d", &x, &y);
        arr[x][y] = true;
    }

    int sx, sy;
    scanf("%d %d", &sx, &sy);

    int ex, ey;
    scanf("%d %d", &ex, &ey);

    printf("%d", solve(sx, sy, ex, ey) - 1);
}
