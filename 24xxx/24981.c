#include <stdio.h>

int arr[1000];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int main(void)
{
    int n, m;
    scanf("%d\n", &n);

    for (int i = 0; i < n; i++) {
        char c;
        scanf("%c %d\n", &c, &m);

        if (c != 'L')
            arr[i] = m + 1;
        else
            arr[i] = -m - 1;
    }

    int min = n;
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        int num = abs(arr[i]);

        for (int j = 0; j < n; j++) {
            if (arr[j] > 0)
                cnt += arr[j] > num;
            else
                cnt += arr[j] > -num;
        }

        if (min > cnt)
            min = cnt;
    }

    printf("%d", min);
}
