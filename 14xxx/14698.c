#include <ctype.h>
#include <stdio.h>
#define MOD 1000000007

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

long scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    long num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void solve(void)
{
    int n = scan();
    for (int i = 0; i < n; i++)
        push(scan());

    long mul = 1;
    while (len > 1) {
        long a = pop();
        long b = pop();
        push(a * b);

        long tmp = a * b % MOD;
        mul = mul * tmp % MOD;
    }

    pop();
    printf("%ld\n", mul);
}

int main(void)
{
    for (int n = scan(); n--; solve())
        ;
}
