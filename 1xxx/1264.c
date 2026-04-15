#include <stdio.h>

char str[256];

int is_vowel(int c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main(void)
{
    while (gets(str), *str != '#') {
        int sum = 0;
        for (int i = 0; str[i]; i++) {
            sum += is_vowel(str[i] | 32);
        }
        printf("%d\n", sum);
    }
}
