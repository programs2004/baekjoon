#include <stdio.h>
#include <string.h>

char str[300];
char ans[300];

int main(void)
{
    int min = 1000000;
    while (1) {
        int num;
        scanf("%s %d", str, &num);

        if (num < min) {
            min = num;
            strcpy(ans, str);
        }

        if (!strcmp(str, "Waterloo"))
            break;
    }

    printf("%s", ans);
}
