#include <stdio.h>

int arr[10000];
long dp[15626];

void set(int idx)
{
    dp[idx / 64] |= 1L << (idx % 64);
}

int get(int idx)
{
    return dp[idx / 64] >> (idx % 64) & 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 2; i <= 1e3; i++) {
        if (get(i))
            continue;
        for (int j = i * i; j <= 1e6; j += i)
            set(j);
    }

    n *= n;
    for (int i = 0; i < n * n; i++) {
        scanf("%d", &arr[i]);
        set(arr[i]);
    }

    for (int i = 0, j = 1e6; i < n * n; i++) {
        if (arr[i]) {
            printf("%d ", arr[i]);
        } else {
            while (get(j))
                j--;
            printf("%d ", j--);
        }

        if ((i + 1) % n == 0)
            puts("");
    }
}
