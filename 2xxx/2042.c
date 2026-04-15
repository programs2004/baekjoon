#include <stdio.h>

int N, M, K;
long arr[1 << 20];

long sum(int i)
{
    long res = 0;
    while (i > 0) {
        res += arr[i];
        i -= i & -i;
    }
    return res;
}

void update(int i, long num)
{
    num -= sum(i) - sum(i - 1);
    while (i <= N) {
        arr[i] += num;
        i += i & -i;
    }
}

int main(void)
{
    long a, b, c;
    scanf("%d %d %d", &N, &M, &K);
    for (int i = 1; i <= N; i++) {
        scanf("%ld", &a);
        update(i, a);
    }
    for (int i = 0; i < M + K; i++) {
        scanf("%ld %ld %ld", &a, &b, &c);
        if (a == 1) {
            update(b, c);
        } else {
            printf("%ld\n", sum(c) - sum(b - 1));
        }
    }
}
