#include <stdio.h>

char str[51];

int main(void)
{
    int m, n = 0;
    scanf("%s%n", str, &m);

    int i = 0;
    while (i < m) {
        str[n++] = str[i];
        i += str[i] - 'A' + 1;
    }

    printf("%.*s", n, str);
}
