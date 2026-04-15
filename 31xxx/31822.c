#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[11];
    scanf("%s", str);

    int n;
    scanf("%d", &n);

    int ans = 0;
    for (int i = 0; i < n; i++) {
        char cur[11];
        scanf("%s", cur);
        ans += !strncmp(str, cur, 5);
    }

    printf("%d", ans);
}
