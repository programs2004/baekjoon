#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        char str[64];
        scanf("%s", str);
        printf("String #%d\n", i);

        for (int j = 0; str[j]; j++) {
            char c = str[j];
            putchar(c < 'Z' ? c + 1 : 'A');
        }
        puts("\n");
    }
}
