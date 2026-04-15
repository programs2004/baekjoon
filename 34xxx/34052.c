#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    puts(a + b + c + d <= 1500 ? "Yes" : "No");
}
