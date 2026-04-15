#include <stdio.h>
#include <stdlib.h>

char s[500001];

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        scanf("%d %s", &n, s);

        int a = 0, b = 0;
        for (int i = 0; i < n; i++) {
            a += (s[i] == 'E');
            a -= (s[i] == 'W');
            b += (s[i] == 'N');
            b -= (s[i] == 'S');
        }

        printf("%d\n", abs(a) + abs(b));
    }
}
