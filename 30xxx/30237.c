#include <ctype.h>
#include <stdio.h>

long arr[50];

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

long scan_bit(void)
{
    int n = scan();

    long sum = 0;
    while (n--)
        sum |= 1L << scan();

    return sum;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

void solve(void)
{
    int n = scan();
    for (int i = 0; i < n; i++)
        arr[i] = scan_bit();

    long all = 0;
    for (int i = 0; i < n; i++)
        all |= arr[i];

    int cnt = 0;
    for (int i = 1; i <= 50; i++) {
        if (!(all >> i & 1))
            continue;

        long sum = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] >> i & 1)
                continue;
            sum |= arr[j];
        }

        cnt = max(cnt, __builtin_popcountl(sum));
    }

    printf("%d\n", cnt);
}

int main(void)
{
    for (int n = scan(); n--; solve())
        ;
}
