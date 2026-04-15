#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        char s[102];
        scanf("%s", s);
        printf("%d\n", strlen(s));
    }
}
