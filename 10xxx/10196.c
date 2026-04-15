#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int head, tail;
    pii arr[400];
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

char arr[22][22];
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void bfs(void)
{
    Queue q = {0};
    if (arr[1][1] == 'O') {
        arr[1][1] = 'M';
        push(&q, (pii){1, 1});
    }

    while (!empty(&q)) {
        pii cur = pop(&q);
        int x = cur.x;
        int y = cur.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (arr[nx][ny] == 'O') {
                arr[nx][ny] = 'M';
                push(&q, (pii){nx, ny});
            }
        }
    }
}

void solve(int num)
{
    int N, M;
    scanf("%d %d", &N, &M);

    memset(arr, 0, sizeof(arr));
    for (int i = 1; i <= N; i++)
        scanf("%s", &arr[i][1]);

    bfs();
    printf("Case: %d\n", num);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++)
            printf("+---");
        printf("+\n");

        for (int j = 1; j <= M; j++)
            printf("| %c ", arr[i][j] != 'O' ? arr[i][j] : ' ');
        printf("|\n");
    }

    for (int j = 1; j <= M; j++)
        printf("+---");
    printf("+\n");

    printf("Minions %s cross the room\n", arr[N][M] == 'M' ? "can" : "cannot");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
