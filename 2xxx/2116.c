#include <stdio.h>

int arr[10000][6];
int rev[6] = {5, 3, 4, 1, 2, 0};

int max(int x, int y)
{
    return x > y ? x : y;
}

int get_top(int i, int down)
{
    for (int j = 0; j < 6; j++)
        if (arr[i][j] == down)
            return arr[i][rev[j]];

    return -1;
}

int get_max(int i, int up, int down)
{
    int res = 0;
    for (int t = 0; t < 6; t++) {
        int cur = arr[i][t];
        if (cur != up && cur != down)
            res = max(res, cur);
    }

    return res;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < 6; j++)
            scanf("%d", &arr[i][j]);

    int res = 0;
    for (int i = 0; i < 6; i++) {
        int sum = 0;
        int down = arr[0][i];

        for (int j = 0; j < N; j++) {
            int up = get_top(j, down);
            sum += get_max(j, up, down);
            down = up;
        }

        res = max(res, sum);
    }

    printf("%d", res);
}
