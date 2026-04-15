#include <stdio.h>
#include <string.h>

int arr[256];

int pos(int n)
{
    int idx = 1;
    for (int i = 2; i <= n; i++)
        if (arr[idx] < arr[i])
            idx = i;

    return idx;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);

    int sum = 0;
    while (N > 1) {
        int i = pos(N);
        sum += arr[i] - max(arr[i - 1], arr[i + 1]);
        memmove(&arr[i], &arr[i + 1], (N-- - i + 1) * sizeof(int));
    }

    printf("%d", sum);
}
