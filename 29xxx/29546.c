#include <stdio.h>

char arr[1001][101];

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%s", arr[i]);

    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        for (int j = a - 1; j < b; j++)
            puts(arr[j]);
    }
}
