#include <stdio.h>

int N, M;
long arr[1025][1025];

long sum(int x, int y)
{
    long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum += arr[i][j];
    return sum;
}

long query(int x1, int y1, int x2, int y2)
{
    return sum(x2, y2) - sum(x2, y1 - 1) - sum(x1 - 1, y2) + sum(x1 - 1, y1 - 1);
}

void update(int x, int y, long num)
{
    num -= query(x, y, x, y);
    for (int i = x; i <= N; i += i & -i)
        for (int j = y; j <= N; j += j & -j)
            arr[i][j] += num;
}

int main(void)
{
    long w, x1, y1, x2, y2;
    scanf("%d %d", &N, &M);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            scanf("%ld", &w);
            update(i, j, w);
        }
    }
    for (int i = 0; i < M; i++) {
        scanf("%ld %ld %ld %ld", &w, &x1, &y1, &x2);
        if (w) {
            scanf("%ld", &y2);
            printf("%ld\n", query(x1, y1, x2, y2));
        } else {
            update(x1, y1, x2);
        }
    }
}
