#include <ctype.h>
#include <stdio.h>

int arr[100000];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int S = scan();
    int T = scan();
    int D = scan();

    int idx = 0;
    long sum = 0;
    long max = 0;

    for (int i = 0; i < D; i++) {
        sum -= arr[i] = scan();

        if (max < sum) {
            idx = i;
            max = sum;
        }

        if (S - T <= sum) {
            printf("%d", i + 1);
            return 0;
        }
    }

    if (sum <= 0) {
        puts("-1");
        return 0;
    }

    long q = (S - T - max) / sum * D + idx + 1;
    long r = (S - T - max) % sum;
    while (r > 0)
        r += arr[q++ % D];

    printf("%ld", q);
}
