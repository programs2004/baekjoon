#include <stdbool.h>
#include <stdio.h>

int N, M;
int arr[100000];

bool check(long val)
{
    long sum = 0;
    for (int i = 0; i < N; i++) {
        sum += val / arr[i];
        if (sum >= M)
            return 0;
    }
    return 1;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    long lo = 0;
    long hi = 1e18;

    while (lo + 1 < hi) {
        long mid = (lo + hi) / 2;
        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("%ld", hi);
}
