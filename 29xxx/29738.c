#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        int m;
        scanf("%d", &m);

        if (m <= 25)
            printf("Case #%d: World Finals\n", i);
        else if (m <= 1000)
            printf("Case #%d: Round 3\n", i);
        else if (m <= 4500)
            printf("Case #%d: Round 2\n", i);
        else
            printf("Case #%d: Round 1\n", i);
    }
}
