#include <stdio.h>
#include <stdlib.h>

int arr[300000][2];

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
    int N, M;
    scanf("%d %d", &N, &M);

    int cnt = 0;
    for (int i = 0; i < N; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        if (u > v) {
            arr[cnt][0] = v;
            arr[cnt++][1] = u;
        }
    }

    qsort(arr, cnt, sizeof(int[2]), compare);

    long sum = 0;
    int s = 0, e = 0;
    for (int i = 0; i < cnt; i++) {
        if (arr[i][0] <= e) {
            e = max(e, arr[i][1]);
        } else {
            sum += e - s;
            s = arr[i][0];
            e = arr[i][1];
        }
    }

    sum += e - s;
    printf("%ld", M + sum * 2);
}
