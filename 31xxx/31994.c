#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[32], ans[32];

    int num, max = 0;
    for (int i = 0; i < 7; i++) {
        scanf("%s %d", str, &num);

        if (num > max) {
            max = num;
            strcpy(ans, str);
        }
    }

    printf("%s", ans);
}
