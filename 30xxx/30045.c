#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        char s[510];
        scanf("%s", s);

        sum += strstr(s, "01") || strstr(s, "OI");
    }

    printf("%d", sum);
}
