#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool arr[50][50];

bool check(int x, int y)
{
    if (x < 0 || y < 0)
        return true;
    return !arr[x][y];
}

void solve(void)
{
    int X, Y, x, y;
    scanf("%d %d %d %d", &X, &Y, &x, &y);

    int cnt = 0;
    for (int i = 0; i < X; i++) {
        for (int j = 0; j < Y; j++) {
            if (check(i - x, j - y)) {
                cnt++;
                arr[i][j] = true;
            }
        }
    }

    printf("%d\n", cnt);
    memset(arr, 0, sizeof(arr));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
