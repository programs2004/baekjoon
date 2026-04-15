#include <stdbool.h>
#include <stdio.h>

int N, K;
int arr[100000];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int val)
{
    long sum = 0;
    for (int i = 0; i < N; i++)
        sum += max((arr[i] - val + K - 2) / (K - 1), 0);
    return sum > val;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &K);

    int lo = 0;
    int hi = 0;

    for (int i = 0; i < N; i++)
        hi = max(hi, arr[i]);

    while (K > 1 && lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("%d", hi);
}
