#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y, p;
} T;

T A[300001];
T Q[9000000];
int visit[3001][3001];

int s, e;
int N, M, K;

int cmp(T *x, T *y)
{
    return y->p - x->p;
}

int chk(int x, int y)
{
    return !(x <= 0 || y <= 0 || x > N || y > M || visit[x][y]);
}

void go(int x, int y)
{
    if (chk(x, y)) {
        visit[x][y] = 1;
        Q[e++] = (T){x, y};
    }
}

int main(void)
{
    scanf("%d %d %d", &N, &M, &K);
    for (int i = 0; i < K; i++) {
        int x, y, p;
        scanf("%d %d %d", &x, &y, &p);
        A[i] = (T){x, y, p};
    }

    qsort(A, K, sizeof(T), cmp);

    for (int i = 3000, j = 0; i >= 1; i--) {
        for (; i == A[j].p; j++) {
            go(A[j].x, A[j].y);
        }

        for (int k = e - s; k >= 1; k--) {
            T t = Q[s++];
            go(t.x - 1, t.y);
            go(t.x, t.y - 1);
            go(t.x + 1, t.y);
            go(t.x, t.y + 1);
        }
    }

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            sum += visit[i][j];
        }
    }
}
