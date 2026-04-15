#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int arr[1000000];
int set[1000000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    memcpy(set, arr, sizeof(arr));
    qsort(set, N, sizeof(int), compare);

    for (int i = 0; i < N; i++)
        arr[i] = (int *)bsearch(&arr[i], set, N, sizeof(int), compare) - set;

    memset(set, 0, sizeof(set));

    int s = 0;
    int e = 0;

    int cnt = 0;
    while (e < N) {
        while (set[arr[e]])
            set[arr[s++]] = 0;

        set[arr[e++]] = 1;
        cnt = max(cnt, e - s);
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
