#include <stdio.h>
#include <stdlib.h>

long arr[200000][2];

long area(int i)
{
    return labs(arr[i][0] * arr[i + 1][1] - arr[i + 1][0] * arr[i][1]);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%ld %ld", &arr[i][0], &arr[i][1]);

    for (int i = N - 1; i >= 0; i--) {
        arr[i][0] -= arr[0][0];
        arr[i][1] -= arr[0][1];
    }

    long total = 0;
    for (int i = 1; i < N - 1; i++)
        total += area(i);

    long cur = 0;
    long sum = 0;

    int i = 1;
    while (i < N - 1) {
        cur = area(i);
        if (sum * 2 < total && total / 2 <= sum + cur)
            break;

        i++;
        sum += cur;
    }

    puts("YES");
    puts("1 0");
    printf("%d %.12f", i + 1, (total / 2.0 - sum) / cur);
}
