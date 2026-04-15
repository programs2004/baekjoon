#include <math.h>
#include <stdio.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int len;
    pii arr[400];
} Vec;

void clear(Vec *v)
{
    v->len = 0;
}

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
int num[20][20];
int arr[400][5];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int bounds(int r, int c)
{
    return r >= 0 && c >= 0 && r < N && c < N;
}

int contains(int idx, int num)
{
    for (int i = 1; i <= 4; i++)
        if (arr[idx][i] == num)
            return 1;

    return 0;
}

int count1(int idx, int r, int c)
{
    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        int nr = r + dx[i];
        int nc = c + dy[i];
        cnt += bounds(nr, nc) && contains(idx, arr[num[nr][nc] - 1][0]);
    }
    return cnt;
}

int count2(int r, int c)
{
    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        int nr = r + dx[i];
        int nc = c + dy[i];
        cnt += bounds(nr, nc) && !num[nr][nc];
    }
    return cnt;
}

pii solve(int idx)
{
    int max = 0;
    Vec v1 = {0};

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (num[i][j])
                continue;

            int cur = count1(idx, i, j);
            if (max < cur) {
                max = cur;
                clear(&v1);
            }
            if (max == cur)
                push_back(&v1, (pii){i, j});
        }
    }

    if (size(&v1) < 2)
        return at(&v1, 0);

    max = 0;
    Vec v2 = {0};

    for (int i = 0; i < size(&v1); i++) {
        pii pos = at(&v1, i);
        int cur = count2(pos.r, pos.c);
        if (max < cur) {
            max = cur;
            clear(&v2);
        }
        if (max == cur)
            push_back(&v2, pos);
    }

    return at(&v2, 0);
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N * N; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < N * N; i++) {
        pii pos = solve(i);
        num[pos.r][pos.c] = i + 1;
    }

    int sum = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            sum += pow(10, count1(num[i][j] - 1, i, j) - 1);
        }
    }

    printf("%d", sum);
}
