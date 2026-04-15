#include <stdio.h>

int arr[18][18];

long max(long a, long b)
{
    return a > b ? a : b;
}

long min(long a, long b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &arr[i][j]);

    long ans = -1e12;
    for (int i = 0; i < (1 << n); i++) {
        long sum = 0;

        for (int j = 0; j < n; j++) {
            long a = 0, b = 0;

            for (int k = 0; k < n; k++) {
                if (i >> k & 1)
                    a += arr[k][j];
                else
                    b += arr[k][j];
            }

            sum += min(a, b);
        }

        ans = max(ans, sum);
    }

    printf("%ld", ans);
}
