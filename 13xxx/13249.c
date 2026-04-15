#include <stdio.h>

int arr[12];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int m;
    scanf("%d", &m);

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            int d = abs(arr[i] - arr[j]);
            if (d <= m * 2)
                cnt++;
        }
    }

    printf("%f", cnt / 4.0);
}
