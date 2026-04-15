#include <stdio.h>
#include <string.h>

char str[16];

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 1; i <= m; i++) {
        scanf("%d", &n);

        int sum = 0;
        for (int j = 0; j < n; j++) {
            scanf("%s", str);
            sum += !strcmp(str, "sheep");
        }

        printf("Case %d: This list contains %d sheep.\n\n", i, sum);
    }
}
