#include <stdio.h>

char str[65536];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    if (m >= n) {
        puts("-1");
        return 0;
    }

    setvbuf(stdout, str, 0, sizeof(str));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            printf("%d ", i * m + j + 1);
        for (int j = 0; j < m; j++)
            printf("%d ", ((i + 1) * m + j * (m + 1)) % (m * n) + 1);
        puts("");
    }
}
