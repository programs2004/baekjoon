#include <stdio.h>
#include <string.h>

long arr[8][8];

void rotate(void)
{
    long tmp[8][8];
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            tmp[i][j] = arr[7 - j][i];

    memcpy(arr, tmp, sizeof(arr));
}

void slide(void)
{
    for (int i = 0; i < 8; i++) {
        long tmp[8] = {0};
        for (int j = 0, k = 0; j < 8; j++) {
            if (!arr[i][j])
                continue;

            if (!tmp[k])
                tmp[k] = arr[i][j];
            else if (tmp[k] == arr[i][j])
                tmp[k++] *= 2;
            else
                tmp[++k] = arr[i][j];
        }
        memcpy(arr[i], tmp, sizeof(tmp));
    }
}

int main(void)
{
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            scanf("%ld", &arr[i][j]);

    char c;
    scanf(" %c", &c);

    int cnt = 0;
    if (c == 'D')
        cnt = 1;
    if (c == 'R')
        cnt = 2;
    if (c == 'U')
        cnt = 3;

    for (int i = 0; i < cnt; i++)
        rotate();

    slide();

    for (int i = 0; i < 4 - cnt; i++)
        rotate();

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++)
            printf("%ld ", arr[i][j]);
        puts("");
    }
}
