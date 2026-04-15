#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int len;
    pii arr[20];
} Vec;

int size(Vec *v)
{
    return v->len;
}

pii at(Vec *v, int idx)
{
    return v->arr[idx];
}

void push_back(Vec *v, pii val)
{
    v->arr[v->len++] = val;
}

typedef struct {
    int head, tail;
    pii arr[1000000];
} Queue;

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

bool empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, pii val)
{
    q->arr[q->tail++] = val;
}

Vec v;
Queue q;

int R, C;
pii s, lo, hi;

int dp[1000][1000];
char str[1000][1001];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int get(int x, int y)
{
    int dx = x - s.x;
    int dy = y - s.y;

    dx += R - hi.x - 1;
    dy += C - hi.y - 1;

    return dp[dx][dy];
}

int set(int x, int y, int val)
{
    int dx = x - s.x;
    int dy = y - s.y;

    dx += R - hi.x - 1;
    dy += C - hi.y - 1;

    dp[dx][dy] = val;
}

bool bounds(int x, int y)
{
    return (-1 < x && x < R && -1 < y && y < C);
}

bool check(int x, int y)
{
    return bounds(x, y) && str[x][y] == 'T';
}

bool valid(int x, int y)
{
    int dx = x - s.x;
    int dy = y - s.y;

    if (!bounds(lo.x - dx, lo.y - dy))
        return false;
    if (!bounds(hi.x - dx, hi.y - dy))
        return false;
    if (get(x, y))
        return false;

    for (int i = 0; i < size(&v); i++) {
        pii p = at(&v, i);
        if (check(p.x + dx, p.y + dy))
            return false;
    }

    return true;
}

void dfs(int x, int y)
{
    int d = get(x, y) - 1;
    if (d > -1) {
        dfs(x - dx[d], y - dy[d]);
        printf("%c", "DURL"[d]);
    }
}

void bfs(void)
{
    set(s.x, s.y, -1);
    push(&q, (pii){s.x, s.y});

    while (!empty(&q)) {
        pii p = pop(&q);
        if (check(p.x, p.y)) {
            dfs(p.x, p.y);
            return;
        }

        for (int i = 0; i < 4; i++) {
            int nx = p.x + dx[i];
            int ny = p.y + dy[i];

            if (valid(nx, ny)) {
                set(nx, ny, i + 1);
                push(&q, (pii){nx, ny});
            }
        }
    }

    printf("-1");
}

int main(void)
{
    scanf("%d %d", &R, &C);
    for (int i = 0; i < R; i++)
        scanf("%s", str[i]);

    lo = (pii){R, C};

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (str[i][j] == 'H') {
                s = (pii){i, j};
            } else if (str[i][j] == 'T') {
                lo.x = min(lo.x, i);
                lo.y = min(lo.y, j);
                hi.x = max(hi.x, i);
                hi.y = max(hi.y, j);
            } else if (str[i][j] == '#') {
                push_back(&v, (pii){i, j});
            }
        }
    }

    bfs();
}
