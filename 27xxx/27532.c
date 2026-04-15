#include <stdio.h>

int arr[1500];

int count(int m, int n)
{
    int map[720] = {0};

    for (int i = 0; i < n; i++) {
        int num = arr[i] + m * (n - i);
        map[num % 720] = 1;
    }

    int cnt = 0;
    for (int i = 0; i < 720; i++)
        cnt += map[i];

    return cnt;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int h, m;
        scanf("%d:%d", &h, &m);
        arr[i] = (h - 1) * 60 + m;
    }

    int mn = N;
    for (int i = 0; i < 720; i++)
        mn = min(mn, count(i, N));

    printf("%d", mn);
}
