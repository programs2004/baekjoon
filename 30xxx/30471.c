#include <stdio.h>

long N, M;
int a[200001], b[200001];

long sum(long x)
{
    return x * (x + 1) / 2;
}

int find(int x)
{
    return a[x] != x ? a[x] = find(a[x]) : x;
}

void merge(int x, int y)
{
    x = find(x);
    y = find(y);
    if (x != y) {
        a[y] = x;
        b[x] += b[y];
        N += sum(b[x]) - sum(b[x] - b[y]) - sum(b[y]);
    }
}

int main(void)
{
    scanf("%ld %ld", &N, &M);
    for (int i = 1; i <= N; i++) {
        a[i] = i;
        b[i] = 1;
    }
    while (M--) {
        int x, y;
        scanf("%d %d", &x, &y);
        merge(x, y);
        printf("%ld\n", N);
    }
}
