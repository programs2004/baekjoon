#include <stdio.h>

char str[1000][1001];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%s", str[i]);

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            int a = str[i][j], b = str[i - 1][j - 1];
            int c = str[i - 1][j], d = str[i][j - 1];
            int sum = (a == b) + (a == c) + (a == d) + (b == c) + (b == d) + (c == d);
            if (sum == 3) {
                puts("BaboBabo");
                return 0;
            }
        }
    }

    puts("dd");
}
