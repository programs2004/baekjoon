#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int ans = 0;
        if (a < 1989)
            ans = 1;
        else if (a > 1989)
            ans = 0;
        else if (b < 2)
            ans = 1;
        else if (b > 2)
            ans = 0;
        else
            ans = (c <= 27);

        puts(ans ? "Yes" : "No");
    }
}
