#include <stdio.h>
#include <stdlib.h>

int arr[2000];
int height[40000];

int upper_bound(int s, int e, int num)
{
    while (s < e) {
        int m = (s + e) / 2;
        if (height[m] <= num)
            s = m + 1;
        else
            e = m;
    }
    return e;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int main(void)
{
    int N, M, R;
    scanf("%d %d %d", &N, &M, &R);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < M; i++)
        scanf("%d", &height[i]);

    qsort(arr, N, sizeof(int), compare);
    qsort(height, M, sizeof(int), compare);

    int ans = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < i; j++) {
            int base = arr[i] - arr[j];
            int idx = upper_bound(0, M, R * 2 / base);
            if (idx > 0)
                ans = max(ans, base * height[idx - 1]);
        }
    }

    printf(ans > 0 ? "%.1f" : "-1", ans / 2.0);
}
