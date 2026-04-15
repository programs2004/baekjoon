#include <stdio.h>

int arr[201][201];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &arr[i][j]);

    int r, c;
    scanf("%d %d %d", &m, &r, &c);

    int ans = 0;
    int min = m + 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (!arr[i][j])
                continue;

            int d = abs(i - r) + abs(j - c);
            if (min > d || min == d && ans > arr[i][j]) {
                min = d;
                ans = arr[i][j];
            }
        }
    }

    printf("%d", ans);
}
