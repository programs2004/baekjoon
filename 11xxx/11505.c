#include <stdio.h>

#define MOD 1000000007

int N, M, K;
int arr[2000000];

void build(void)
{
    for (int i = N - 1; i > 0; i--)
        arr[i] = (arr[i * 2] * (long)arr[i * 2 + 1]) % MOD;
}

void update(int idx, int val)
{
    for (arr[idx += N] = val; idx > 1; idx /= 2)
        arr[idx / 2] = (arr[idx] * (long)arr[idx ^ 1]) % MOD;
}

int query(int s, int e)
{
    long mul = 1;
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            mul = (mul * arr[s++]) % MOD;
        if (e & 1)
            mul = (mul * arr[--e]) % MOD;
    }
    return mul;
}

int main(void)
{
    scanf("%d %d %d", &N, &M, &K);
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i + N]);
    build();
    for (int i = 0; i < M + K; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        if (a == 1) {
            update(b - 1, c);
        } else {
            printf("%d\n", query(b - 1, c));
        }
    }
}
