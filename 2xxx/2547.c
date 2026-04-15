#include <stdio.h>

int main(void)
{
    int m;
    scanf("%d", &m);

    while (m--) {
        int n;
        scanf("%d", &n);

        long sum = 0;
        for (int i = 0; i < n; i++) {
            long num;
            scanf("%ld", &num);
            sum = (sum + num) % n;
        }

        puts(sum > 0 ? "NO" : "YES");
    }
}
