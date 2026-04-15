#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define MAX 251001

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[MAX];

int empty(void)
{
    return tail == head;
}

pii pop_front(void)
{
    pii val = queue[head];
    head = (head + 1) % MAX;
    return val;
}

void push_back(int x, int y)
{
    queue[tail] = (pii){x, y};
    tail = (tail + 1) % MAX;
}

void push_front(int x, int y)
{
    head = (head + MAX - 1) % MAX;
    queue[head] = (pii){x, y};
}

int dp[501][501];
bool arr[501][501];

int bfs(void)
{
    dp[0][0] = 0;
    push_back(0, 0);

    while (!empty()) {
        pii pos = pop_front();
        int x = pos.x;
        int y = pos.y;

        if (x == 500 && y == 500)
            return dp[x][y];

        for (int i = 0; i < 4; i++) {
            int nx = x + "0211"[i] - '1';
            int ny = y + "1102"[i] - '1';
            if (nx < 0 || ny < 0 || nx > 500 || ny > 500 || dp[nx][ny] != -1)
                continue;

            dp[nx][ny] = dp[x][y] + arr[nx][ny];
            if (arr[nx][ny])
                push_back(nx, ny);
            else
                push_front(nx, ny);
        }
    }

    return -1;
}

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void)
{
    memset(dp, -1, sizeof(dp));

    for (int i = 0; i < 2; i++) {
        int N;
        scanf("%d", &N);

        for (int j = 0; j < N; j++) {
            int x1, y1, x2, y2;
            scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

            if (x1 > x2)
                swap(&x1, &x2);
            if (y1 > y2)
                swap(&y1, &y2);

            for (int x = x1; x <= x2; x++)
                for (int y = y1; y <= y2; y++)
                    if (i)
                        dp[x][y] = 0;
                    else
                        arr[x][y] = true;
        }
    }

    printf("%d", bfs());
}
