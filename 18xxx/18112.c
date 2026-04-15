#include <ctype.h>
#include <stdio.h>

int head, tail;
int dp[1024];
int arr[1024];

int pop(void)
{
    return arr[head++];
}

int empty(void)
{
    return head == tail;
}

void push(int num)
{
    arr[tail++] = num;
}

void go(int cur, int next)
{
    if (next >= 0 && next < 1024 && !dp[next]) {
        push(next);
        dp[next] = dp[cur] + 1;
    }
}

int scan(void)
{
    int c;
    while (isspace(c = getchar()))
        ;

    int num = 0;
    do {
        num <<= 1;
        num |= c - '0';
    } while (isdigit(c = getchar()));

    return num;
}

int main(void)
{
    int s = scan();
    int e = scan();

    go(0, s);

    while (!empty()) {
        int num = pop();
        go(num, num - 1);
        go(num, num + 1);

        int len = num ? 31 - __builtin_clz(num) : 0;
        for (int i = 0; i < len; i++)
            go(num, num ^ (1 << i));
    }

    printf("%d", dp[e] - 1);
}
