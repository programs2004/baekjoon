#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int ans = 0;
    for (int i = 0; i < n; i++) {
        char s[101];
        scanf("%s", s);

        for (int j = 0; j < m; j++) {
            if (s[j] == '+') {
                ans++;
                break;
            }
        }
    }

    printf("%d", ans);
}
