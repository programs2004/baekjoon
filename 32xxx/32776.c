#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int sum = b + c + d;
    puts(a <= sum || a <= 240 ? "high speed rail" : "flight");
}
