#include <stdio.h>

char str[101];

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        scanf("%s", str);

        for (int i = 0; str[i]; i++) {
            if (str[i] != str[i + 1]) {
                putchar(str[i]);
            }
        }

        puts("");
    }
}
