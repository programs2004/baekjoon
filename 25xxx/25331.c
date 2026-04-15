#include <stdio.h>
#include <string.h>

int arr[8][8];

int count_row(int arr[][8], int r, int c)
{
    int cnt = 1;
    for (int i = r - 1; arr[i][c] && i >= 1; i--)
        cnt++;
    for (int i = r + 1; arr[i][c] && i <= 7; i++)
        cnt++;
    return cnt;
}

int count_col(int arr[][8], int r, int c)
{
    int cnt = 1;
    for (int i = c - 1; arr[r][i] && i >= 1; i--)
        cnt++;
    for (int i = c + 1; arr[r][i] && i <= 7; i++)
        cnt++;
    return cnt;
}

void move(int arr[][8])
{
    for (int i = 1; i <= 7; i++) {
        int idx = 7;
        for (int j = 7; j >= 1; j--) {
            if (!arr[j][i])
                continue;
            arr[idx--][i] = arr[j][i];
        }
        for (int j = 1; j <= idx; j++)
            arr[j][i] = 0;
    }
}

int simulate(int col, int num)
{
    int map[8][8];
    int tmp[8][8];
    memcpy(tmp, arr, sizeof(arr));

    tmp[1][col] = num;
    move(tmp);

    do {
        memcpy(map, tmp, sizeof(tmp));

        for (int i = 1; i <= 7; i++) {
            for (int j = 1; j <= 7; j++) {
                if (!map[i][j])
                    continue;
                if (tmp[i][j] == count_row(map, i, j))
                    tmp[i][j] = 0;
                if (tmp[i][j] == count_col(map, i, j))
                    tmp[i][j] = 0;
            }
        }

        move(tmp);
    } while (memcmp(map, tmp, sizeof(map)));

    int sum = 0;
    for (int i = 1; i <= 7; i++)
        for (int j = 1; j <= 7; j++)
            sum += !!map[i][j];

    return sum;
}

int main(void)
{
    for (int i = 1; i <= 7; i++)
        for (int j = 1; j <= 7; j++)
            scanf("%d", &arr[i][j]);

    int n;
    scanf("%d", &n);

    int min = 50;
    for (int i = 1; i <= 7; i++) {
        int cnt = simulate(i, n);
        if (min > cnt)
            min = cnt;
    }

    printf("%d", min);
}
