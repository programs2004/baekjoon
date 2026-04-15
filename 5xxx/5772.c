#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, t, s;
} pii;

int head, tail;
pii queue[131072];

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(int x, int y, int t, int s)
{
    queue[tail++] = (pii){x, y, t, s};
}

int N, M;
int arr[8];

bool visit[8][8][8][1 << 8];

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

void go(int x, int y, int t, int s)
{
    if (x < 0 || y < 0 || x > 7 || y > 7 || t > 7 || visit[x][y][t][s])
        return;

    if (t > 0) {
        for (int i = 0; i < N; i++) {
            int px = (arr[i] - 1) / 8;
            int py = (arr[i] - 1) % 8;
            if (x == px + t - 1 && y == py)
                s &= ~(1 << i);
        }
    }

    push(x, y, t, s);
    visit[x][y][t][s] = true;
}

int solve(int x, int y)
{
    head = tail = 0;
    memset(visit, 0, sizeof(visit));

    go(x, y, 0, (1 << N) - 1);

    while (!empty()) {
        pii pos = pop();
        if (!pos.s)
            return pos.t;

        for (int i = 0; i < 8; i++) {
            int nx = pos.x + dx[i];
            int ny = pos.y + dy[i];
            go(nx, ny, pos.t + 1, pos.s);
        }
    }

    return -1;
}

int main(void)
{
    while (scanf("%d", &N), N != 0) {
        for (int i = 0; i < N; i++)
            scanf("%d", &arr[i]);
        scanf("%d", &M);

        int cnt = solve((M - 1) / 8, (M - 1) % 8);
        printf(cnt < 0 ? "impossible\n" : "%d\n", cnt);
    }
}
