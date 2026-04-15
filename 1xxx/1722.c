#include <stdbool.h>
#include <stdio.h>

int arr[21];
long dp[21];
bool used[21];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    dp[0] = 1;
    for (int i = 1; i <= N; i++)
        dp[i] = i * dp[i - 1];

    if (M == 1) {
        long k;
        scanf("%ld", &k);

        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                if (used[j])
                    continue;

                if (k > dp[N - i]) {
                    k -= dp[N - i];
                } else {
                    arr[i] = j;
                    used[j] = true;
                    break;
                }
            }
        }

        for (int i = 1; i <= N; i++)
            printf("%d ", arr[i]);
    } else {
        for (int i = 1; i <= N; i++)
            scanf("%d", &arr[i]);

        long sum = 1;
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j < arr[i]; j++)
                if (!used[j])
                    sum += dp[N - i];

            used[arr[i]] = true;
        }

        printf("%ld", sum);
    }
}
