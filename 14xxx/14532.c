#include <stdio.h>

int arr[10];
int map[10][10];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%1d", &map[i][j]);

    for (int k = 1; k <= 9; k++) {
        int a = 9, b = 0;
        int c = 9, d = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (map[i][j] == k) {
                    if (~arr[k])
                        arr[k] = 1;
                    a = min(a, i), b = max(b, i);
                    c = min(c, j), d = max(d, j);
                }
            }
        }

        for (int i = a; i <= b; i++)
            for (int j = c; j <= d; j++)
                if (map[i][j] != k)
                    arr[map[i][j]] = -1;
    }

    int cnt = 0;
    for (int i = 1; i <= 9; i++)
        if (arr[i] > 0)
            cnt++;

    printf("%d", cnt);
}
