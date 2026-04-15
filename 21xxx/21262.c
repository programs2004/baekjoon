#include <stdio.h>

char str[65536];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    setvbuf(stdout, str, 0, sizeof(str));

    if (m == 0) {
        puts("-1");
    } else {
        printf("%d", m);
        for (int i = 2; i <= n; i++)
            printf(" %d", i - (i <= m));
    }
}
