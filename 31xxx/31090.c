#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        puts((n + 1) % (n % 100) ? "Bye" : "Good");
    }
}
