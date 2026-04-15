#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int head, tail;
pii queue[10000];

int N, M;
int arr[102][102];
bool visit[102][102];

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

void go(int x, int y, int a, int b, int c)
{
    if (!visit[x][y] && (arr[x][y] == a || arr[x][y] == b || arr[x][y] == c)) {
        push(x, y);
        visit[x][y] = true;
    }
}

bool bfs(int a, int b, int c)
{
    head = tail = 0;
    memset(visit, 0, sizeof(visit));

    for (int i = 1; i <= N; i++)
        go(1, i, a, b, c);

    while (!empty()) {
        pii pos = pop();
        if (pos.x == M)
            return true;

        for (int i = 0; i < 4; i++) {
            int nx = pos.x + dx[i];
            int ny = pos.y + dy[i];
            go(nx, ny, a, b, c);
        }
    }

    return false;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    memset(arr, -1, sizeof(arr));

    for (int i = 1; i <= M; i++)
        for (int j = 1; j <= N; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < 10; i++) {
        for (int j = i; j < 10; j++) {
            for (int k = j; k < 10; k++) {
                if (bfs(i, j, k)) {
                    printf("%d %d %d", i, j, k);
                    return 0;
                }
            }
        }
    }

    printf("-1 -1 -1");
}
