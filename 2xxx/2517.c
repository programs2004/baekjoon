#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[500001];
int sort[500001];
int tree[500001];

int sum(int idx)
{
    int sum = 0;
    while (idx > 0) {
        sum += tree[idx];
        idx -= idx & -idx;
    }
    return sum;
}

void update(int idx)
{
    while (idx <= 5e5) {
        tree[idx]++;
        idx += idx & -idx;
    }
}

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

void print(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked('\n');
        return;
    }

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
    putchar_unlocked('\n');
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int n = scan();
    for (int i = 1; i <= n; i++)
        arr[i] = sort[i] = scan();

    qsort(sort, n + 1, sizeof(int), compare);
    for (int i = 1; i <= n; i++)
        arr[i] = (int *)bsearch(&arr[i], sort, n + 1, sizeof(int), compare) - sort;

    for (int i = 1; i <= n; i++) {
        print(i - sum(arr[i]));
        update(arr[i]);
    }
}
