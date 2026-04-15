#include <ctype.h>
#include <stdio.h>

int len;
long arr[1000001];

void push(long num)
{
    int pos = ++len;
    while (pos > 1 && num < arr[pos / 2]) {
        arr[pos] = arr[pos / 2];
        pos /= 2;
    }
    arr[pos] = num;
}

long pop(void)
{
    long res = arr[1];
    long num = arr[len--];

    int pos = 1;
    for (int i = 2; i <= len; i *= 2) {
        if (i < len && arr[i + 1] < arr[i])
            i++;
        if (num <= arr[i])
            break;
        arr[pos] = arr[i];
        pos = i;
    }

    arr[pos] = num;
    return res;
}

int read(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void solve(void)
{
    int N = read();
    for (int i = 0; i < N; i++)
        push(read());

    long sum = 0;
    while (len > 1) {
        long x = pop();
        long y = pop();
        push(x + y);
        sum += x + y;
    }

    pop();
    printf("%ld\n", sum);
}

int main(void)
{
    for (int i = read(); i--; solve())
        ;
}
