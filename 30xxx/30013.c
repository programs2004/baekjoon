#include <stdio.h>

char str[2001];

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    int ans = 1e6;
    for (int i = 1; i <= n; i++) {
        int cnt = 0;
        for (int j = 0; j < n; j++) {
            if (str[j] == '.')
                continue;
            if (j >= i && str[j - i] == '#')
                continue;
            cnt++;
        }
        ans = min(ans, cnt);
    }

    printf("%d", ans);
}
