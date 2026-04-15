#include <stdio.h>
#include <stdlib.h>

int arr[2000];

int upper_bound(int s, int e, int val)
{
    while (s < e) {
        int m = (s + e) / 2;
        if (arr[m] > val)
            e = m;
        else
            s = m + 1;
    }
    return e;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int L1, L2, N;
    scanf("%d %d %d", &L1, &L2, &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    qsort(arr, N, sizeof(int), compare);

    int mx = 0;
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int k = upper_bound(0, N, L1 - arr[i]) - 1;
            int l = upper_bound(0, N, L2 - arr[j]) - 1;

            while (k >= 0 && (k == i || k == j))
                k--;
            while (l >= 0 && (l == i || l == j || l == k))
                l--;

            if (k < 0 || l < 0)
                continue;
            mx = max(mx, arr[i] + arr[j] + arr[k] + arr[l]);
        }
    }

    printf(mx ? "%d" : "Impossible", mx);
}
