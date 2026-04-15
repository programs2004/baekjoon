#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int r, c;
} pii;

pii arr[11];
int seq[11];

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int next_permutation(int arr[], int n)
{
    if (n < 1)
        return 0;

    int i = n - 1;
    while (i > 0 && arr[i] <= arr[i - 1])
        i--;

    if (i == 0)
        return 0;

    int j = n - 1;
    while (arr[j] <= arr[i - 1])
        j--;

    swap(&arr[i - 1], &arr[j]);

    j = n - 1;
    while (i < j)
        swap(&arr[i++], &arr[j--]);

    return 1;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n, m = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int num;
            scanf("%d", &num);
            if (num == 2)
                arr[0] = (pii){i, j};
            if (num == 1)
                arr[++m] = (pii){i, j};
        }
    }

    for (int i = 1; i <= m; i++) {
        pii x = arr[0];
        pii y = arr[i];

        if ((x.r + x.c) % 2 != (y.r + y.c) % 2) {
            puts("Shorei");
            return 0;
        }
    }

    int ans = 1e6;
    for (int i = 1; i <= m; i++)
        seq[i] = i;

    do {
        int sum = 0;
        for (int i = 0; i < m; i++) {
            pii x = arr[seq[i]];
            pii y = arr[seq[i + 1]];
            sum += max(abs(x.r - y.r), abs(x.c - y.c));
        }

        ans = min(ans, sum);
    } while (next_permutation(&seq[1], m));

    puts("Undertaker");
    printf("%d", ans);
}
