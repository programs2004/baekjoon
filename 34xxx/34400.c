#include <stdio.h>

int main(void)
{
    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        int n;
        scanf("%d", &n);

        int mod = (n * 2 + 1) % 50;
        puts(mod < 34 ? "ONLINE" : "OFFLINE");
    }
}
