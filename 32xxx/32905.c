#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++) {
        int sum = 0;
        for (int j = 0; j < n; j++) {
            char c;
            scanf(" %c", &c);
            sum += (c == 'A');
        }

        if (sum != 1) {
            puts("No");
            return 0;
        }
    }

    puts("Yes");
}
