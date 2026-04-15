#include <stdio.h>

int main(void)
{
    int ans, num;
    scanf("%d\n", &ans);

    char c;
    while (scanf("%c", &c), c != '=') {
        scanf("%d\n", &num);
        if (c == '+')
            ans += num;
        else if (c == '-')
            ans -= num;
        else if (c == '*')
            ans *= num;
        else if (c == '/')
            ans /= num;
    }

    printf("%d", ans);
}
