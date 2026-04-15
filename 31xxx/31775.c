#include <stdio.h>

int main(void)
{
    char a[21], b[21], c[21];
    scanf("%s %s %s", a, b, c);

    int l = 0, k = 0, p = 0;
    l = (a[0] == 'l') || (b[0] == 'l') || (c[0] == 'l');
    k = (a[0] == 'k') || (b[0] == 'k') || (c[0] == 'k');
    p = (a[0] == 'p') || (b[0] == 'p') || (c[0] == 'p');

    puts(l && k && p ? "GLOBAL" : "PONIX");
}
