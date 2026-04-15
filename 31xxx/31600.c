#include <stdbool.h>
#include <stdio.h>

int cnt0[100000];
int cnt1[100000];
char str[200001];

long max(long x, long y)
{
    return x > y ? x : y;
}

long min(long x, long y)
{
    return x < y ? x : y;
}

bool check(int n)
{
    for (int i = 0; i < n; i++)
        if (cnt0[i] > 0 && cnt1[i] > 0)
            return false;
    return true;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", str);

        for (int j = 0; str[j]; j++) {
            if (str[j] == '0')
                cnt0[i]++;
            if (str[j] == '1')
                cnt1[i]++;
        }
    }

    long sum0 = 0;
    long sum1 = 0;

    for (int i = 0; i < N; i++) {
        sum0 += cnt0[i];
        sum1 += cnt1[i];
    }

    bool one = false;
    bool zero = false;

    for (int i = 0; i < N; i++) {
        if (cnt0[i] < cnt1[i])
            one = true;
        if (cnt0[i] > cnt1[i])
            zero = true;
    }

    if (check(N)) {
        printf("0");
        return 0;
    }

    long ans = 0;
    if (one && zero) {
        for (int i = 0; i < N; i++)
            ans += min(cnt0[i], cnt1[i]);
    } else if (one) {
        ans = 1e12;
        for (int i = 0; i < N; i++)
            ans = min(ans, sum0 - cnt0[i] + cnt1[i]);
    } else if (zero) {
        ans = 1e12;
        for (int i = 0; i < N; i++)
            ans = min(ans, sum1 + cnt0[i] - cnt1[i]);
    } else {
        ans = sum0;
    }

    printf("%ld", ans);
}
