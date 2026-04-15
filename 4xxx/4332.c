#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int len;
char str[1001];
char res[2001];

bool div(int num)
{
    int carry = 0;

    for (int i = 0; i < len; i++) {
        carry *= 10;
        carry += str[i];
        res[i] = carry / num;
        carry = carry % num;
    }

    if (!carry) {
        memcpy(str, res, sizeof(str));
        return true;
    }

    return false;
}

int count(int num)
{
    int cnt = 0;
    while (div(num))
        cnt++;
    return cnt;
}

void solve(void)
{
    len = strlen(str);
    for (int i = 0; i < len; i++)
        str[i] -= '0';

    if (len == 1) {
        printf("1%d\n", str[len - 1]);
        return;
    }

    int n2 = count(2);
    int n3 = count(3);
    int n5 = count(5);
    int n7 = count(7);

    bool zero = true;
    for (int i = 0; zero && i < len - 1; i++)
        if (str[i])
            zero = false;

    if (!zero || str[len - 1] != 1) {
        printf("There is no such number.\n");
        return;
    }

    int idx = 0;
    while (n3 > 1) {
        res[idx++] = '9';
        n3 -= 2;
    }
    while (n2 > 2) {
        res[idx++] = '8';
        n2 -= 3;
    }
    while (n7) {
        res[idx++] = '7';
        n7--;
    }
    while (n2 && n3) {
        res[idx++] = '6';
        n2--;
        n3--;
    }
    while (n5) {
        res[idx++] = '5';
        n5--;
    }
    while (n2 > 1) {
        res[idx++] = '4';
        n2 -= 2;
    }
    while (n3) {
        res[idx++] = '3';
        n3--;
    }
    while (n2) {
        res[idx++] = '2';
        n2--;
    }

    while (idx--)
        printf("%c", res[idx]);
    printf("\n");
}

int main(void)
{
    while (scanf("%s", str), strcmp(str, "-1"))
        solve();
}
