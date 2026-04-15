#include <stdbool.h>
#include <stdio.h>

bool dp[10000001];

int main(void)
{
    long A, B;
    scanf("%ld %ld", &A, &B);

    int cnt = 0;
    for (long i = 2; i * i <= B; i++) {
        if (dp[i])
            continue;

        for (long j = i * 2; j * j <= B; j += i)
            dp[j] = true;

        for (long j = i; j <= B / i; j *= i)
            if (A <= i * j)
                cnt++;
    }

    printf("%d", cnt);
}
