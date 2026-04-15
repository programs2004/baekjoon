#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char s[1000];
        scanf("%s", s);

        int len = strlen(s);
        int a = s[len / 2 - 1];
        int b = s[len / 2];

        puts(a == b ? "Do-it" : "Do-it-Not");
    }
}
