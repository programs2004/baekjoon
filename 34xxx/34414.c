#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    int sum = 0;
    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        sum |= (n < 48);
    }

    puts(sum ? "False" : "True");
}
