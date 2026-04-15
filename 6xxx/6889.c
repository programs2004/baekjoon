#include <stdio.h>

char arr[5][64];
char b[5][64];

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++)
        scanf("%s", arr[i]);

    for (int j = 0; j < n; j++)
        scanf("%s", b[j]);

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            printf("%s as %s\n", arr[i], b[j]);
}
