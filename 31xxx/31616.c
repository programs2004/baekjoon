#include <stdio.h>

char str[101];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    for (int i = 1; i < n; i++) {
        if (str[i] != str[0]) {
            puts("No");
            return 0;
        }
    }

    puts("Yes");
}
