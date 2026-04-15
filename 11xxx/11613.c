#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[7][743];

char *digits[10][7] = {
    {"xxxxx", "x...x", "x...x", "x...x", "x...x", "x...x", "xxxxx"},
    {"....x", "....x", "....x", "....x", "....x", "....x", "....x"},
    {"xxxxx", "....x", "....x", "xxxxx", "x....", "x....", "xxxxx"},
    {"xxxxx", "....x", "....x", "xxxxx", "....x", "....x", "xxxxx"},
    {"x...x", "x...x", "x...x", "xxxxx", "....x", "....x", "....x"},
    {"xxxxx", "x....", "x....", "xxxxx", "....x", "....x", "xxxxx"},
    {"xxxxx", "x....", "x....", "xxxxx", "x...x", "x...x", "xxxxx"},
    {"xxxxx", "....x", "....x", "....x", "....x", "....x", "....x"},
    {"xxxxx", "x...x", "x...x", "xxxxx", "x...x", "x...x", "xxxxx"},
    {"xxxxx", "x...x", "x...x", "xxxxx", "....x", "....x", "xxxxx"},
};

bool check(int idx, int num)
{
    for (int i = 0; i < 7; i++)
        if (strncmp(digits[num][i], &str[i][idx], 5))
            return false;
    return true;
}

int find(int idx)
{
    for (int i = 0; i <= 9; i++)
        if (check(idx, i))
            return i;
    return -1;
}

void write(long num, int idx)
{
    int len = 0;
    long rev = 0;

    if (num == 0) {
        printf("%s\n", digits[0][idx]);
        return;
    }

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    int pos = 0;
    while (rev) {
        printf(pos++ ? ".%s" : "%s", digits[rev % 10][idx]);
        len--;
        rev /= 10;
    }

    while (len--)
        printf(pos++ ? ".%s" : "%s", digits[0][idx]);
    printf("\n");
}

int main(void)
{
    for (int i = 0; i < 7; i++)
        scanf("%s", str[i]);

    long num1 = 0;
    long num2 = 0;

    bool plus = false;
    for (int i = 0; str[0][i]; i += 6) {
        int digit = find(i);

        if (digit < 0)
            plus = true;
        else if (!plus)
            num1 = num1 * 10 + digit;
        else
            num2 = num2 * 10 + digit;
    }

    for (int i = 0; i < 7; i++)
        write(num1 + num2, i);
}
