#include <stdio.h>

int main(void)
{
    int a, b, c, d, e, f;
    scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f);

    int g, h, i, j, k, l;
    scanf("%d %d %d %d %d %d", &g, &h, &i, &j, &k, &l);

    double m = a * 13 + b * 7 + c * 5 + d * 3 + e * 3 + f * 2;
    double n = g * 13 + h * 7 + i * 5 + j * 3 + k * 3 + l * 2 + 1.5;

    puts(m > n ? "cocjr0208" : "ekwoo");
}
