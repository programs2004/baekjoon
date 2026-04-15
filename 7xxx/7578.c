#include <ctype.h>
#include <stdio.h>

int arr[500001];
int num[1000001];
int seg[1000001];

void update(int idx)
{
    while (idx <= 1e6) {
        seg[idx]++;
        idx += idx & -idx;
    }
}

int query(int idx)
{
    int sum = 0;
    while (idx > 0) {
        sum += seg[idx];
        idx -= idx & -idx;
    }
    return sum;
}

int read_int(void)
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

int main(void)
{
    int N = read_int();

    for (int i = 1; i <= N; i++)
        num[read_int()] = i;
    for (int i = 1; i <= N; i++)
        arr[i] = num[read_int()];

    long sum = 0;
    for (int i = 1; i <= N; i++) {
        update(arr[i]);
        sum += i - query(arr[i]);
    }

    printf("%ld", sum);
}
