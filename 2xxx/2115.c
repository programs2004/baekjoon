#include <stdio.h>

int cnt[4], len[4];
char arr[1002][1002];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

void go(int x, int y, int i)
{
    if (arr[x][y] == '.' && arr[x + dx[i]][y + dy[i]] == 'X') {
        len[i]++;
    } else {
        cnt[i] += len[i] / 2;
        len[i] = 0;
    }
}

int main(void)
{
    int M, N;
    scanf("%d %d", &M, &N);

    for (int i = 1; i <= M; i++)
        scanf("%s", &arr[i][1]);

    for (int i = 1; i <= M; i++)
        for (int j = 1; j <= N; j++)
            for (int k = 0; k < 2; k++)
                go(i, j, k);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            for (int k = 2; k < 4; k++)
                go(j, i, k);

    int sum = 0;
    for (int i = 0; i < 4; i++)
        sum += cnt[i];

    printf("%d", sum);
}
