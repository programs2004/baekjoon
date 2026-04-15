#include <stdio.h>

int main(void)
{
    int n;
    for (int i = 1; scanf("%d", &n), n > 0; i++) {
        while (n--)
            scanf("%*d");
        printf("Case %d: Sorting... done!\n", i);
    }
}
