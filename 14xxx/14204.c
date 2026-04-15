#include <stdio.h>

int arr[50][50];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int a = (arr[i][0] - 1) / m;
            int b = (arr[i][j] - 1) / m;
            int c = (arr[0][j] - 1) % m;
            int d = (arr[i][j] - 1) % m;

            if (a != b || c != d) {
                puts("0");
                return 0;
            }
        }
    }

    puts("1");
}
