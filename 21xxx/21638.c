#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    puts(c < 0 && d >= 10 ? "A storm warning for tomorrow! Be careful and stay home if possible!"
         : a > c          ? "MCHS warns! Low temperature is expected tomorrow."
         : b < d          ? "MCHS warns! Strong wind is expected tomorrow."
                          : "No message");
}
