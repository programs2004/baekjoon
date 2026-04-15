#include <stdio.h>

int min(int a, int b)
{
    return a < b ? a : b;
}

int scan(void)
{
    char c;
    scanf(" %c", &c);
    return c;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int T = 0, F = 0;
    if (scan() != 'T')
        T = 1;
    else
        F = 1;

    for (int i = 1; i <= n / 2; i++) {
        int a = scan();
        int b = scan();

        if (a == '|' && b == 'T') {
            T = 0;
            F = min(F + 1, 2);
        } else if (a == '&' && b == 'F') {
            T = min(T + 1, 2);
            F = 0;
        } else {
            T = min(T, 1);
            F = min(F, 1);
        }
    }

    printf("%d", scan() == 'T' ? T : F);
}
