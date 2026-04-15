#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char str[100][101];

int compare(const void *pa, const void *pb)
{
    const char *a = pa;
    const char *b = pb;

    char c[201], d[201];
    sprintf(c, "%s%s", b, a);
    sprintf(d, "%s%s", a, b);

    return strcmp(c, d);
}

int main(void)
{
    int n = 0;
    while (~scanf("%s", str[n]))
        n++;

    qsort(str, n, sizeof(*str), compare);
    for (int i = 0; i < n; i++)
        printf("%s", str[i]);
}
