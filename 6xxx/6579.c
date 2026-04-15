#include <stdio.h>

int idx;
char str[256];

int expr(void);

int factor(void)
{
    int bit = 0;
    if (str[idx++] == '(') {
        bit = expr();
    } else {
        while (str[idx] != '}')
            bit |= 1 << (str[idx++] - 'A');
    }
    idx++;
    return bit;
}

int term(void)
{
    int bit = factor();
    while (str[idx] == '*') {
        idx++;
        bit &= factor();
    }
    return bit;
}

int expr(void)
{
    int bit = term();
    while (str[idx] == '+' || str[idx] == '-') {
        if (str[idx++] == '+')
            bit |= term();
        else
            bit &= ~term();
    }
    return bit;
}

void print(int bit)
{
    printf("{");
    for (int i = 0; i < 26; i++)
        if (bit >> i & 1)
            printf("%c", i + 'A');
    printf("}\n");
}

int main(void)
{
    while (~scanf("%s", str)) {
        idx = 0;
        print(expr());
    }
}
