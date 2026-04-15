#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int T, X, Y, N, H;
int arr[102][102];

void solve(void)
{
    bool change = true;
    while (change) {
        change = false;
        for (int i = 1; i <= X; i++) {
            for (int j = 1; j <= Y; j++) {
                if (arr[i][j] <= H)
                    continue;

                change = true;
                arr[i][j] -= 4;
                arr[i - 1][j]++;
                arr[i + 1][j]++;
                arr[i][j - 1]++;
                arr[i][j + 1]++;
            }
        }
    }
}

int main(void)
{
    scanf("%d", &T);

    while (T--) {
        scanf("%d %d %d %d", &X, &Y, &N, &H);

        for (int i = 1; i <= X; i++)
            for (int j = 1; j <= Y; j++)
                scanf("%1d", &arr[i][j]);

        while (N--) {
            int x, y;
            scanf("%d %d", &x, &y);
            arr[x][y]++;
            solve();
        }

        for (int i = 1; i <= X; i++) {
            for (int j = 1; j <= Y; j++)
                printf("%d", arr[i][j]);
            printf("\n");
        }
    }
}
