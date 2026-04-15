#include <stdio.h>
#include <stdlib.h>

long arr[49];
int dp[49][901];

int max(int a, int b)
{
    return a > b ? a : b;
}

int compare(const void *pa, const void *pb)
{
    long a = *(long *)pa;
    long b = *(long *)pb;
    return (b > a) - (b < a);
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 0; i < n; i++)
        scanf("%ld", &arr[i]);
    qsort(arr, n, sizeof(long), compare);

    while (k--) {
        long w, v;
        scanf("%ld %ld", &w, &v);

        for (int i = 0; i < m; i++) {
            long k = (w + arr[i] - 1) / arr[i];
            for (int j = 900; j >= 1; j--) {
                dp[i][j] = max(dp[i][j], j >= k ? dp[i][j - k] + v : dp[i][j - 1]);
            }
        }
    }

    long sum = 0;
    for (int i = 0; i < m; i++)
        sum += dp[i][900];

    printf("%ld", sum);
}
