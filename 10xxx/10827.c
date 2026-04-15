#include <math.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int len, arr[1300];
} Number;

Number new(long val)
{
    Number num = {0};
    while (val > 0) {
        num.arr[num.len++] = val % 10;
        val /= 10;
    }
    return num;
}

void mul(Number *a, Number *b)
{
    Number num = {0};
    num.len = a->len + b->len;

    for (int i = 0; i < a->len; i++) {
        for (int j = 0; j < b->len; j++) {
            num.arr[i + j] += a->arr[i] * b->arr[j];
            num.arr[i + j + 1] += num.arr[i + j] / 10;
            num.arr[i + j] %= 10;
        }
    }

    *a = num;
}

void write(Number *num, int place)
{
    for (int i = num->len - 1; i >= 0; i--) {
        if (i == place - 1)
            putchar('.');
        putchar(num->arr[i] + '0');
    }
}

int main(void)
{
    int m, s, n, e, b;
    scanf("%d.%n%d%n %d", &m, &s, &n, &e, &b);

    int place = e - s;
    long val = m * pow(10, place) + n;

    Number a = new(val);
    Number num = new(1);

    for (int i = 0; i < b; i++)
        mul(&num, &a);

    place *= b;
    while (num.len > place + 1 && !num.arr[num.len - 1])
        num.len--;

    write(&num, place);
}
