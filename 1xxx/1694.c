#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char arr[8][8];

bool set(int x, int y)
{
    if (x < 0 || y < 0 || x >= 8 || y >= 8)
        return false;
    if (arr[x][y] && arr[x][y] != 'X')
        return false;

    arr[x][y] = 'X';
    return true;
}

void solve(void)
{
    memset(arr, 0, sizeof(arr));

    int i = 0, j = 0;
    while (i != 7 || j != 8) {
        char c = getchar();
        if (c < 0)
            exit(0);

        if ('1' <= c && c <= '9') {
            j += c - '0';
        } else if ('A' <= c && c <= 'Z') {
            arr[i][j] = c;
            j++;
        } else if ('a' <= c && c <= 'z') {
            arr[i][j] = c;
            j++;
        } else if (c == '/') {
            i++;
            j = 0;
        }
    }

    for (int x = 0; x < 8; x++) {
        for (int y = 0; y < 8; y++) {
            char c = arr[x][y];

            if (c == 'p' || (c | 32) == 'k') {
                set(x + 1, y - 1);
                set(x + 1, y + 1);
            }

            if (c == 'P' || (c | 32) == 'k') {
                set(x - 1, y - 1);
                set(x - 1, y + 1);
            }

            if ((c | 32) == 'n') {
                for (int i = -1; i <= 1; i += 2) {
                    for (int j = -2; j <= 2; j += 4) {
                        set(x + j, y + i);
                        set(x + i, y + j);
                    }
                }
            }

            if ((c | 32) == 'b' || (c | 32) == 'q') {
                for (int i = 1; set(x - i, y - i); i++)
                    ;
                for (int i = 1; set(x - i, y + i); i++)
                    ;
                for (int i = 1; set(x + i, y - i); i++)
                    ;
                for (int i = 1; set(x + i, y + i); i++)
                    ;
            }

            if ((c | 32) == 'r' || (c | 32) == 'q') {
                for (int i = 1; set(x - i, y); i++)
                    ;
                for (int i = 1; set(x, y - i); i++)
                    ;
                for (int i = 1; set(x + i, y); i++)
                    ;
                for (int i = 1; set(x, y + i); i++)
                    ;
            }

            if ((c | 32) == 'k') {
                set(x - 1, y);
                set(x, y - 1);
                set(x + 1, y);
                set(x, y + 1);
            }
        }
    }

    int cnt = 0;
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            cnt += !arr[i][j];

    printf("%d\n", cnt);
}

int main(void)
{
    while (1)
        solve();
}
