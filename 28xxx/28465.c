#include <stdio.h>

void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int dfs(int a, int b, int c, int d)
{
    if (b == 1)
        return 1;

    int e = b - a;
    if (d < e)
        return dfs(e, a, d, c);
    if (d < a)
        return b;

    return dfs(e, a, d - a, c);
}

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (a > b)
        swap(&a, &b), swap(&c, &d);
    int num = dfs(a, b, c, d);

    a = b = c = 1;
    while (a != num) {
        a = a + b;
        b = a - b;
        c++;
    }

    printf("%d", c);
}
