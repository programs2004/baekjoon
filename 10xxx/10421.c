#include <stdbool.h>
#include <stdio.h>

int N, K;
int len[6];
int num[10];
bool can[10];

bool valid(long num, int idx)
{
    int cnt = 0;
    while (num > 0) {
        if (!can[num % 10])
            return false;
        cnt++;
        num /= 10;
    }
    return cnt == len[idx];
}

bool check(long a, long b)
{
    if (!valid(a * b, N - 1))
        return false;
    for (int i = 0; b > 0; i++) {
        if (!valid(a * (b % 10), i + 2))
            return false;
        b /= 10;
    }
    return true;
}

int dfs2(int aval, int blen, int bval)
{
    if (blen == len[1])
        return check(aval, bval);
    int sum = 0;
    for (int i = 0; i < K; i++)
        sum += dfs2(aval, blen + 1, bval * 10 + num[i]);
    return sum;
}

int dfs1(int alen, int aval)
{
    if (alen == len[0])
        return dfs2(aval, 0, 0);
    int sum = 0;
    for (int i = 0; i < K; i++)
        sum += dfs1(alen + 1, aval * 10 + num[i]);
    return sum;
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%d", &len[i]);

    scanf("%d", &K);
    for (int i = 0; i < K; i++) {
        scanf("%d", &num[i]);
        can[num[i]] = true;
    }

    printf("%d", dfs1(0, 0));
}
