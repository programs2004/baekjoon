#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int ans = 0;
    ans |= (a != 1 && a != 3);
    ans |= (b != 6 && b != 8);
    ans |= (c != 2 && c != 5);

    puts(ans ? "EI" : "JAH");
}
