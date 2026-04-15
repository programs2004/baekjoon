#include <stdio.h>

int map[12][12];
int arr[] = {1, 1, 1, 2, 2, 2, 3, 3, 4};

int fill(int r, int c, int n)
{
    for (int i = -1; i <= 1; i++)
        for (int j = -1; j <= n; j++)
            if (c + j > 10 || map[r + i][c + j])
                return 0;

    for (int i = 0; i < n; i++)
        map[r][c + i] = 1;

    return 1;
}

int main(void)
{
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            int num;
            scanf("%d", &num);
            map[i][j] = num > 99;
        }
    }

    int r = 1;
    int c = 1;
    int idx = 0;

    while (idx < 9) {
        if (fill(r, c, arr[idx]))
            idx++;
        else if (c < 10)
            c++;
        else
            r++, c = 1;
    }

    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++)
            putchar(map[i][j] ? '#' : '.');
        puts("");
    }
}
