#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char s[101];
        scanf("%s", s);

        if (strchr(s, 'S')) {
            printf("%s", s);
            break;
        }
    }
}
