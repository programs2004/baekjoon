#include <stdio.h>

char str[2][51];

int count(int r, int n)
{
    if (str[r][0] == '#')
        return 100;

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        cnt++;
        if (str[r][i + 1] == '#') {
            cnt++;
            r ^= 1;
        }
    }

    return cnt;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < 2; i++)
        scanf("%s", str[i]);

    int cnt = 0;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < N; j++)
            if (str[i][j] == '.')
                cnt++;

    printf("%d", cnt - min(count(0, N), count(1, N)));
}
