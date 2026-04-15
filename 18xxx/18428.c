#include <stdio.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int len;
    pii arr[9];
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

int N;
Vec arr;
char map[6][6];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int check(int r, int c, int d)
{
    while (1) {
        r += dx[d];
        c += dy[d];
        if (r < 0 || c < 0 || r >= N || c >= N)
            return 0;

        if (map[r][c] == 'O')
            return 0;
        if (map[r][c] == 'S')
            return 1;
    }
}

int valid(void)
{
    for (int i = 0; i < size(&arr); i++) {
        pii pos = at(&arr, i);
        for (int j = 0; j < 4; j++)
            if (check(pos.r, pos.c, j))
                return 0;
    }

    return 1;
}

int dfs(int n)
{
    if (n == 3)
        return valid();

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (map[i][j] != 'X')
                continue;

            map[i][j] = 'O';
            if (dfs(n + 1))
                return 1;
            map[i][j] = 'X';
        }
    }

    return 0;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf(" %c", &map[i][j]);
            if (map[i][j] == 'T')
                push_back(&arr, (pii){i, j});
        }
    }

    puts(dfs(0) ? "YES" : "NO");
}
