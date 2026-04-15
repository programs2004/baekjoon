#include <stdio.h>

int a[4000001], b[4000000];

int find(int x)
{
    if (a[x] == x) {
        return x;
    } else {
        return a[x] = find(a[x]);
    }
}

int upper_bound(int begin, int end, int val)
{
    while (begin < end) {
        int mid = (begin + end) / 2;
        if (b[mid] > val) {
            end = mid;
        } else {
            begin = mid + 1;
        }
    }
    return end;
}

int main(void)
{
    int N, M, K;
    scanf("%d %d %d", &N, &M, &K);

    for (int i = 0; i < M; i++) {
        int t;
        scanf("%d", &t);
        a[t]++;
    }

    for (int i = 1, j = 0; i <= N; i++)
        while (a[i]--)
            b[j++] = i;

    for (int i = 0; i < M; i++)
        a[i] = i;

    while (K--) {
        scanf("%d", &N);
        int n = find(upper_bound(0, M, N));
        printf("%d\n", b[n]);
        a[n] = n + 1;
    }
}
