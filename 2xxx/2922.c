#include <stdbool.h>
#include <stdio.h>

char s[101];

bool is_vowel(char c)
{
    return c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

long dfs(int i, int a, int b, bool c)
{
    if (a >= 3 || b >= 3)
        return 0;

    if (!s[i])
        return c;

    if (s[i] == '_') {
        long sum = dfs(i + 1, a + 1, 0, c) * 5;
        sum += dfs(i + 1, 0, b + 1, c) * 20;
        sum += dfs(i + 1, 0, b + 1, true);
        return sum;
    } else if (is_vowel(s[i])) {
        return dfs(i + 1, a + 1, 0, c);
    } else {
        return dfs(i + 1, 0, b + 1, c || (s[i] == 'L'));
    }
}

int main(void)
{
    scanf("%s", s);
    printf("%ld", dfs(0, 0, 0, false));
}
