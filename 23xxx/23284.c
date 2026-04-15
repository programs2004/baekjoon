#include <stdio.h>

int arr[10];
int num[10];

void print(int num)
{
    int len = 0;
    int rev = 0;

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');
        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
    putchar_unlocked(' ');
}

void dfs(int a, int b, int n)
{
    if (a == n) {
        for (int i = 0; i < n; i++)
            print(num[i]);
        putchar_unlocked('\n');
        return;
    }

    if (b > 0) {
        num[a] = arr[b - 1];
        dfs(a + 1, b - 1, n);
        arr[b - 1] = num[a];
    }

    if (a + b < n) {
        arr[b] = a + b + 1;
        dfs(a, b + 1, n);
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);
    dfs(0, 0, n);
}
