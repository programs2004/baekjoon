#include <stdio.h>
#include <stdlib.h>

int arr[1000000];

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int M, N;
    while (~scanf("%d %d", &M, &N)) {
        M *= 10000000;

        for (int i = 0; i < N; i++)
            scanf("%d", &arr[i]);

        qsort(arr, N, sizeof(int), compare);

        int lo = 0;
        int hi = N - 1;

        while (lo < hi) {
            int len = arr[lo] + arr[hi];
            if (len == M)
                break;

            if (len < M)
                lo++;
            if (len > M)
                hi--;
        }

        printf(lo < hi ? "yes %d %d\n" : "danger\n", arr[lo], arr[hi]);
    }
}
