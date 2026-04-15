#include <stdio.h>
#include <string.h>

int arr[20];
int dp[2000001];

void solve(int num)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    memset(dp, -1, sizeof(dp));
    printf("Case #%d:\n", num);

    for (int i = 0; i < (1 << N); i++) {
        int sum = 0;
        for (int j = 0; j < N; j++)
            if (i >> j & 1)
                sum += arr[j];

        if (~dp[sum]) {
            for (int j = 0; j < N; j++)
                if (i >> j & 1)
                    printf("%d ", arr[j]);

            puts("");
            for (int j = 0; j < N; j++)
                if (dp[sum] >> j & 1)
                    printf("%d ", arr[j]);

            puts("");
            return;
        } else {
            dp[sum] = i;
        }
    }

    puts("Impossible");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
