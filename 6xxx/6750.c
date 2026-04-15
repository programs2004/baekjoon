#include <stdio.h>

int check(char c)
{
    return c == 'I' || c == 'O' || c == 'S' || c == 'H' || c == 'Z' || c == 'X' || c == 'N';
}

int main(void)
{
    char str[31];
    scanf("%s", str);

    for (int i = 0; str[i]; i++) {
        if (!check(str[i])) {
            puts("NO");
            return 0;
        }
    }

    puts("YES");
}
