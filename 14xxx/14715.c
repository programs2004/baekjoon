#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int cnt = 0;
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            cnt++;
            n /= i;
        }
    }

    if (n > 1)
        cnt++;
    printf("%d", 32 - !(cnt & cnt - 1) - __builtin_clz(cnt));
}
