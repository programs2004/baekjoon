#include <stdio.h>

int arr[40];
int cnt[40];

int count(int x, int y)
{
    if (x > y) {
        int tmp = x;
        x = y;
        y = tmp;
    }

    for (int i = 0; i < x; i++)
        if (cnt[i] != 2)
            return 0;

    for (int i = x; i < y; i++)
        if (cnt[i] != 1)
            return 0;

    return 1 << x;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        cnt[arr[i]]++;
    }

    int sum = 0;
    for (int i = 0; i <= N; i++)
        sum += count(i, N - i);

    printf("%d", sum);
}
