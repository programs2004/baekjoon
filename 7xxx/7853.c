#include <stdio.h>
#include <string.h>

int arr[40][40];
char str[201][242];

int max(int a, int b)
{
    return a > b ? a : b;
}

void print(int r, int c)
{
    memcpy(&str[r][c], "+---+", 5);
    memcpy(&str[r - 1][c], "|   |/", 6);
    memcpy(&str[r - 2][c], "|   | +", 7);
    memcpy(&str[r - 3][c], "+---+ |", 7);
    memcpy(&str[r - 4][c + 1], "/   /|", 6);
    memcpy(&str[r - 5][c + 2], "+---+", 5);
}

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int h = 0;
    int w = m * 2 + n * 4 + 1;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
            h = max(h, arr[i][j] * 3 + (m - i) * 2 + 1);
        }
    }

    memset(str, '.', sizeof(str));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < arr[i][j]; k++) {
                int t = m - i - 1;
                int r = t * 2 + k * 3;
                int c = t * 2 + j * 4;
                print(h - r - 1, c);
            }
        }
    }

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++)
            putchar(str[i][j]);
        puts("");
    }
}
