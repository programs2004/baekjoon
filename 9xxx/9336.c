#include <stdio.h>
#include <string.h>

int arr[10][10];

void solve(int m)
{
    memset(arr, 0, sizeof(arr));

    for (int i = 1; i <= m; i++) {
        int n;
        scanf("%d", &n);

        int t = 1;
        for (int j = 0; j < n; j++) {
            int r, c;
            scanf("%d %d", &r, &c);

            while (arr[i][t])
                t++;

            while (r--)
                for (int k = t; k < t + c; k++)
                    arr[i + r][k] = i * 10 + t;

            t += c;
        }
    }

    int len = 0;
    for (int i = 1; arr[1][i]; i++)
        len++;

    for (int i = 1; i <= m; i++) {
        int cnt = 0;
        for (int j = 1; j <= len; j++) {
            if (arr[i][j] != arr[i - 1][j]) {
                while (cnt) {
                    cnt--;
                    printf(" ");
                }
                printf(" --");
            } else {
                cnt += 3;
            }
        }
        printf("\n");

        for (int j = 1; j <= len; j++) {
            if (arr[i][j] != arr[i][j - 1] && arr[i][j] != arr[i - 1][j])
                printf("|%d", arr[i][j]);
            else if (arr[i][j] != arr[i][j - 1])
                printf("|  ");
            else
                printf("   ");
        }

        printf("|\n");
    }

    for (int i = 1; i <= len; i++)
        printf(" --");
    printf("\n\n");
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N > 0)
        solve(N);
}
