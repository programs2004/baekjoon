#include <stdio.h>

char str[101];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    for (int i = 0; i < n - 1; i++) {
        if (str[i + 1] == 'J') {
            printf("%c\n", str[i]);
        }
    }
}
