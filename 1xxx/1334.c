#include <stdio.h>
#include <string.h>

char str[52], num[52];

void increase(char num[], int len)
{
    for (int i = (len - 1) / 2; i >= 0; i--) {
        if (num[i] < '9') {
            num[i]++;
            return;
        }
        num[i] = '0';
    }

    for (int i = 1; i <= len; i++)
        num[i] = '0';

    num[0] = '1';
    num[len + 1] = 0;
}

void palindrome(char num[], int len)
{
    for (int i = 0; i < len / 2; i++)
        num[len - i - 1] = num[i];
}

int main(void)
{
    scanf("%s", str);
    int len = strlen(str);

    strcpy(num, str);
    palindrome(num, len);

    if (strcmp(num, str) <= 0) {
        increase(num, len);

        len = strlen(num);
        palindrome(num, len);
    }

    printf("%s", num);
}
