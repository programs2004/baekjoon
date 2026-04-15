#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int ans = 0;
    for (int i = 0; i < n; i++) {
        char s[101];
        scanf("%s", s);

        int sum = 0;
        for (int j = 0; j < m; j++)
            sum += (s[j] == 'O');

        ans += (sum > m / 2);
    }

    printf("%d", ans);
}
