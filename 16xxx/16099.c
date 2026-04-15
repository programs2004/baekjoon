#include <stdio.h>

long a, b, c, d, T;

int main(void)
{
    scanf("%d", &T);
    while (T--) {
        scanf("%ld %ld %ld %ld", &a, &b, &c, &d);
        puts(a * b != c * d ? a * b > c * d ? "TelecomParisTech" : "Eurecom" : "Tie");
    }
}
