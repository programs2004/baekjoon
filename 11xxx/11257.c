#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);

        int sum = b + c + d;
        printf("%d %d %s\n", a, sum, sum > 54 && b > 10 && c > 7 && d > 11 ? "PASS" : "FAIL");
    }
}
