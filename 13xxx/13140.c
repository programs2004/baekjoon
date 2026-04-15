#include <stdio.h>
#include <stdlib.h>

void dfs(int m, int n)
{
    static int num[7];
    static int used[10];

    if (m > 6) {
        int a = num[2] * 1e4 + num[1] * 1e3 + num[3] * 110 + num[4];
        int b = num[6] * 1e4 + num[4] * 1e3 + num[5] * 100 + num[3] * 10 + num[0];
        if (a + b != n)
            return;

        printf("  %5d\n", a);
        printf("+ %5d\n", b);
        puts("-------");
        printf(" %6d\n", n);
        exit(0);
    }

    for (int i = 0; i < 10; i++) {
        if (used[i] || (!i && m & 2))
            continue;

        used[num[m] = i] = 1;
        dfs(m + 1, n);
        used[i] = 0;
    }
}

int main(void)
{
    int N;
    scanf("%d", &N);
    dfs(0, N);
    puts("No Answer");
}
