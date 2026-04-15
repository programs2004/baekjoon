#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d\n", &m, &n);

    for (int i = 0; i < n; i++) {
        char c;
        scanf("%c", &c);

        int x;
        scanf("%d\n", &x);

        if (c == '+')
            m += x;
        else
            m -= x;
    }

    printf("%d", m);
}
