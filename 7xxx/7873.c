#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int head, tail;
    pii arr[1000000];
} Queue;

pii pop(Queue *que)
{
    return que->arr[que->head++];
}

void clear(Queue *que)
{
    que->head = que->tail = 0;
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, pii val)
{
    que->arr[que->tail++] = val;
}

Queue q;
char arr[1002][1002];
bool visit[1002][1002];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool check[6][4] = {
    {0, 0, 0, 0}, {0, 1, 1, 0}, {1, 0, 1, 0}, {1, 0, 0, 1}, {0, 1, 0, 1}, {1, 1, 1, 1},
};

void bfs(int sx, int sy)
{
    visit[sx][sy] = true;
    push(&q, (pii){sx, sy});

    while (!empty(&q)) {
        pii cur = pop(&q);
        int x = cur.x;
        int y = cur.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (!arr[nx][ny] || visit[nx][ny])
                continue;

            if (check[arr[x][y] - 'A'][i] && check[arr[nx][ny] - 'A'][i ^ 1]) {
                visit[nx][ny] = true;
                push(&q, (pii){nx, ny});
            }
        }
    }

    clear(&q);
}

void solve(void)
{
    memset(arr, 0, sizeof(arr));
    memset(visit, 0, sizeof(visit));

    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            if (arr[i][j] != 'A' && !visit[i][j]) {
                cnt++;
                bfs(i, j);
            }
        }
    }

    printf("%d\n", cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
