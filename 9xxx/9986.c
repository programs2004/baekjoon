#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, z;
} pii;

bool equals(pii a, pii b)
{
    return !memcmp(&a, &b, sizeof(pii));
}

typedef struct {
    int head, tail;
    pii arr[1000];
} Queue;

pii pop(Queue *que)
{
    return que->arr[que->head++];
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, pii val)
{
    que->arr[que->tail++] = val;
}

int N;
int dp[10][10][10];
char arr[10][10][11];

int dx[] = {-1, 1, 0, 0, 0, 0};
int dy[] = {0, 0, -1, 1, 0, 0};
int dz[] = {0, 0, 0, 0, -1, 1};

bool check(int x, int y, int z)
{
    return x < 0 || y < 0 || z < 0 || x >= N || y >= N || z >= N;
}

int bfs(pii s, pii e)
{
    Queue q = {0};
    memset(dp, -1, sizeof(dp));

    push(&q, s);
    dp[s.x][s.y][s.z] = 0;

    while (!empty(&q)) {
        pii p = pop(&q);
        if (equals(p, e))
            return dp[p.x][p.y][p.z];

        for (int i = 0; i < 6; i++) {
            int nx = p.x + dx[i];
            int ny = p.y + dy[i];
            int nz = p.z + dz[i];
            if (check(nx, ny, nz))
                continue;

            if (dp[nx][ny][nz] < 0 && arr[nx][ny][nz] == 'O') {
                push(&q, (pii){nx, ny, nz});
                dp[nx][ny][nz] = dp[p.x][p.y][p.z] + 1;
            }
        }
    }

    return -1;
}

int main(void)
{
    while (~scanf(" START %d", &N)) {
        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                scanf("%s", arr[i][j]);

        pii s, e;
        scanf("%d %d %d", &s.z, &s.y, &s.x);
        scanf("%d %d %d", &e.z, &e.y, &e.x);
        scanf(" END");

        int res = bfs(s, e);
        if (res < 0)
            printf("NO ROUTE\n");
        else
            printf("%d %d\n", N, res);
    }
}
