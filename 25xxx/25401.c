#include <stdio.h>

int arr[500];

int min(int a, int b)
{
    return a < b ? a : b;
}

int count(int n, long a, long d)
{
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] != a + d * i)
            cnt++;

    return cnt;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int cnt = n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            int num = arr[i] - arr[j];
            if (num % (i - j))
                continue;

            long d = num / (i - j);
            long a = arr[i] - d * i;
            cnt = min(cnt, count(n, a, d));
        }
    }

    printf("%d", cnt);
}
