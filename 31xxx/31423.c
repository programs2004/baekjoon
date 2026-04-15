#include <ctype.h>
#include <stdio.h>

int next[500001];
int tail[500001];

char *ptr[500001];
char str[1000000];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int len = 0;
    ptr[0] = str;

    for (int i = 1; i <= n; i++) {
        tail[i] = i;
        ptr[i] = ptr[i - 1] + len;
        scanf(" %s%n", ptr[i], &len);
    }

    int a, b;
    for (int i = 0; i < n - 1; i++) {
        a = scan();
        b = scan();

        next[tail[a]] = b;
        tail[a] = tail[b];
    }

    while (a > 0) {
        printf("%s", ptr[a]);
        a = next[a];
    }
}
