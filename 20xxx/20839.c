#include <stdio.h>

int main(void)
{
    int a, b, c, d, e, f;
    scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f);

    puts(a == d && b == e && c == f             ? "A"
         : d >= (a + 1) / 2 && b == e && c == f ? "B"
         : b == e && c == f                     ? "C"
         : e >= (b + 1) / 2 && c == f           ? "D"
                                                : "E");
}
