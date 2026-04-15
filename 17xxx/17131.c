#include <stdio.h>
#include <stdlib.h>

int seg[400002];
int arr[200001][2];

const int MOD = 1e9 + 7;

int query(int i)
{
    int sum = 0;
    for (i += 200001; i > 0; i -= i & -i)
        sum += seg[i];
    return sum;
}

void update(int i)
{
    for (i += 200001; i <= 400001; i += i & -i)
        seg[i]++;
}

int compare(int x[], int y[])
{
    return y[1] - x[1] ?: x[0] - y[0];
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    qsort(arr, N, sizeof(int[2]), compare);

    long sum = 0;
    for (int i = 0, j = 0; i < N; i++) {
        int x = arr[i][0];
        long l = query(x - 1) % MOD;
        long r = (query(2e5) - query(x)) % MOD;
        sum += (l * r) % MOD;
        sum %= MOD;

        if (arr[i][1] != arr[i + 1][1]) {
            for (int k = j; k <= i; k++)
                update(arr[k][0]);
            j = i + 1;
        }
    }

    printf("%ld", sum);
}
