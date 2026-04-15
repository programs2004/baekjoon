#include <stdio.h>
#include <stdlib.h>

int arr[5001];

int bisection(int n, int m)
{
    int s = 0;
    int e = n;

    while (s < e) {
        int sum = arr[s] + arr[e];
        if (sum == m)
            return 1;

        if (sum < m)
            s++;
        else
            e--;
    }

    return 0;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        scanf("%d", &arr[i]);
    qsort(&arr[1], n, sizeof(int), compare);

    for (int i = n; i >= 1; i--) {
        if (arr[i] == m || bisection(i - 1, m - arr[i])) {
            puts("1");
            return 0;
        }
    }

    puts("0");
}
