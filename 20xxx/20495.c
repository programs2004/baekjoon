#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[2][500000];
int sort[2][500000];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return (a > b) - (a < b);
}

int lower_bound(int arr[], int n, int num)
{
    int lo = -1, hi = n;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] < num)
            lo = mid;
        else
            hi = mid;
    }

    return hi;
}

int upper_bound(int arr[], int n, int num)
{
    int lo = -1, hi = n;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] <= num)
            lo = mid;
        else
            hi = mid;
    }

    return hi;
}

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
}

int main(void)
{
    int n = scan();

    for (int i = 0; i < n; i++) {
        int a = scan();
        int b = scan();

        arr[0][i] = sort[0][i] = a + b;
        arr[1][i] = sort[1][i] = a - b;
    }

    qsort(sort[0], n, sizeof(int), compare);
    qsort(sort[1], n, sizeof(int), compare);

    for (int i = 0; i < n; i++) {
        print(lower_bound(sort[0], n, arr[1][i]) + 1);
        putchar_unlocked(' ');
        print(upper_bound(sort[1], n, arr[0][i]));
        putchar_unlocked('\n');
    }
}
