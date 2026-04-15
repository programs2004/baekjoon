#include <stdio.h>

int arr[300];
int time[300];
int map[101][101];

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= m; i++) {
        int r, c, x;
        scanf("%d %d %d", &r, &c, &x);
        arr[map[r + 1][c + 1] = i] = x;
    }

    int sum = 0;
    time[0] = 1e6;

    for (int i = 0; i < 400; i++) {
        sum += map[n][1];
        for (int j = 1; j < n; j++)
            map[n][j] = map[n][j + 1];
        for (int j = n; j > 1; j--)
            map[j][n] = map[j - 1][n];
        for (int j = n; j > 1; j--)
            map[1][j] = map[1][j - 1];
        map[1][1] = (i < k);

        for (int j = 1; j <= n - 1; j++) {
            int num = map[n - 1][j];
            if (map[n][j] && time[num] <= i) {
                map[n][j] = 0;
                time[num] = arr[num] + i;
            }
        }

        for (int j = n - 1; j >= 2; j--) {
            int num = map[j][n - 1];
            if (map[j][n] && time[num] <= i) {
                map[j][n] = 0;
                time[num] = arr[num] + i;
            }
        }

        for (int j = n - 1; j >= 1; j--) {
            int num = map[2][j];
            if (map[1][j] && time[num] <= i) {
                map[1][j] = 0;
                time[num] = arr[num] + i;
            }
        }
    }

    printf("%d", k - sum);
}
