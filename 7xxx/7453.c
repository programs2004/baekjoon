#include <stdio.h>
#include <stdlib.h>

int arr[4][4000];
int map[16000000];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int lower_bound(int num, int n)
{
    int lo = -1, hi = n;

    while (lo + 1 < hi) {
        int m = (lo + hi) / 2;
        if (map[m] < num)
            lo = m;
        else
            hi = m;
    }

    return hi;
}

int upper_bound(int num, int n)
{
    int lo = -1, hi = n;

    while (lo + 1 < hi) {
        int m = (lo + hi) / 2;
        if (map[m] <= num)
            lo = m;
        else
            hi = m;
    }

    return hi;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < 4; j++)
            scanf("%d", &arr[j][i]);

    int m = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            map[m++] = arr[0][i] + arr[1][j];

    qsort(map, m, sizeof(int), compare);

    long sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int num = arr[2][i] + arr[3][j];
            sum += upper_bound(-num, m) - lower_bound(-num, m);
        }
    }

    printf("%ld", sum);
}
