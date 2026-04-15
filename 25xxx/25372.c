#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d ", &n);

    while (n--) {
        scanf("%*s%n ", &m);
        puts(5 < m && m < 10 ? "yes" : "no");
    }
}
