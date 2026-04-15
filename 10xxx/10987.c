#include <stdio.h>

int is_vowel(int c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main(void)
{
    int c, sum = 0;
    while (~(c = getchar())) {
        sum += is_vowel(c);
    }

    printf("%d\n", sum);
}
