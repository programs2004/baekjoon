#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    int cnt = 0, sum = 0;
    for (int i = 1; sum <= n; i++) {
        sum += i;
        if (sum <= n && (n - sum) % i == 0) {
            cnt++;
        }
    }
    printf("%d", cnt);
}
