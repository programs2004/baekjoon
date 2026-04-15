#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int s, e;
} pii;

int dp[30001];
pii arr[10000];

int max(int a, int b)
{
    return a > b ? a : b;
}

int compare(pii *a, pii *b)
{
    return a->e - b->e;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].s, &arr[i].e);

    qsort(arr, N, sizeof(pii), compare);

    for (int i = 1, j = 0; i <= 30000; i++) {
        dp[i] = dp[i - 1];
        while (j < N && i == arr[j].e) {
            dp[i] = max(dp[i], dp[arr[j].s] + arr[j].e - arr[j].s);
            j++;
        }
    }

    printf("%d", dp[30000]);
}
