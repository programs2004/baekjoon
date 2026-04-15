#include <stdio.h>

int main(void)
{
    char s[101];
    scanf("%s", s);

    int a = 0, b = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
            a++;
            b++;
        } else if (s[i] == 'y') {
            b++;
        }
    }

    printf("%d %d", a, b);
}
