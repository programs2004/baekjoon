#include <stdio.h>

int N;
int arr[100000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int solve(int lo, int hi)
{
    if (lo == hi)
        return arr[lo];

    int m = (lo + hi) / 2;
    int res = max(solve(lo, m), solve(m + 1, hi));

    int l = m, r = m, h = arr[m];
    while (lo < l || r < hi) {
        if (r < hi && (lo >= l || arr[l - 1] < arr[r + 1])) {
            r++;
            h = min(h, arr[r]);
        } else {
            l--;
            h = min(h, arr[l]);
        }
        res = max(res, h * (r - l + 1));
    }

    return res;
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    printf("%d", solve(0, N - 1));
}
