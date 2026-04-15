#include <stdio.h>

char str[64];

void solve(void)
{
    scanf("%s", str);

    int i = 0;
    int head = 0;
    int tail = 0;

    while (str[i] == '!') {
        i++;
        head++;
    }

    int num = str[i++] & 1;

    while (str[i] == '!') {
        i++;
        tail++;
    }

    if (tail)
        num = 1;
    if (head & 1)
        num = !num;

    printf("%d\n", num);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
