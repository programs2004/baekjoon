#include <stdio.h>

char str[101];
char arr[101][101];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%s\n", arr[i]);
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        scanf("%s", str);
        for (int j = 0; j < m; j++) {
            if (arr[i][j] == str[j]) {
                ans++;
            }
        }
    }

    printf("%d", ans);
}
