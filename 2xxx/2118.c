#include <stdio.h>

int arr[50000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int total = 0;
    for (int i = 0; i < N; i++)
        total += arr[i];

    int s = 0, e = 0;
    int res = 0, sum = 0;

    while (e < N) {
        if (sum > total - sum)
            sum -= arr[s++];
        else
            sum += arr[e++];

        res = max(res, min(sum, total - sum));
    }

    printf("%d", res);
}
