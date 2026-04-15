#include <stdio.h>

typedef struct {
    int x, y, k, b, d;
} Cord;

int N, M, K;
int map[201][201], matrix[5][5];
int visit[200][200][31][2];

int p, q;
Cord queue[2480000];

void go(int x, int y, int k, int b, int d)
{
    if (map[x][y] == 2)
        b = 1;
    if (x <= 0 || y <= 0 || x > N || y > M || k < 0 || map[x][y] == 1 || visit[x][y][k][b])
        return;
    visit[x][y][k][b] = 1;
    queue[q++] = (Cord){x, y, k, b, d};
}

int bfs(void)
{
    go(1, 1, K, 0, 0);
    while (p < q) {
        Cord pos = queue[p++];
        if (pos.x == N && pos.y == M && pos.b == 1) {
            return pos.d;
        }

        go(pos.x - 1, pos.y, pos.k, pos.b, pos.d + 1);
        go(pos.x, pos.y - 1, pos.k, pos.b, pos.d + 1);
        go(pos.x + 1, pos.y, pos.k, pos.b, pos.d + 1);
        go(pos.x, pos.y + 1, pos.k, pos.b, pos.d + 1);

        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 5; j++)
                if (matrix[i][j])
                    go(pos.x + i - 2, pos.y + j - 2, pos.k - 1, pos.b, pos.d + 1);
    }

    return -1;
}

int main(void)
{
    scanf("%d %d %d", &N, &M, &K);
    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            scanf("%d", &map[i][j]);

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &matrix[i][j]);
}
