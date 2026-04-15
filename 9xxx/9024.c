#include <stdio.h>
#include <stdlib.h>

int arr[1000000];

int compare(int *x, int *y)
{
    return *x - *y;
}

void solve(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);

    int cnt = 0;
    int min = 1e9;

    int s = 0;
    int e = N - 1;

    while (s < e) {
        int sum = arr[s] + arr[e];
        if (sum < K)
            s++;
        else
            e--;

        int cur = abs(sum - K);
        if (min > cur) {
            cnt = 0;
            min = cur;
        }
        if (min == cur)
            cnt++;
    }

    printf("%d\n", cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
