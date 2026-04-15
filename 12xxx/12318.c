#include <stdbool.h>
#include <stdio.h>

char str[1000001];

bool is_vowel(char c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void solve(int num)
{
    int n;
    scanf("%s %d", str, &n);

    int cnt = 0;
    int pos = -1;
    long sum = 0;

    for (int i = 0; str[i]; i++) {
        if (is_vowel(str[i]))
            cnt = 0;
        else
            cnt++;

        if (cnt >= n)
            pos = i - n + 1;
        sum += pos + 1;
    }

    printf("Case #%d: %ld\n", num, sum);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
