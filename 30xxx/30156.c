#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        char s[110];
        scanf("%s", s);

        int len = strlen(s), a = 0;
        for (int i = 0; i < len; i++)
            a += s[i] == 'a';

        int b = len - a;
        printf("%d\n", a < b ? a : b);
    }
}
