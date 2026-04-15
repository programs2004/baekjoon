#include <ctype.h>
#include <stdio.h>
#include <string.h>

int N, M;
int arr[200001];
int pos[100001];

void update(int idx, int val)
{
    while (idx <= N + M) {
        arr[idx] += val;
        idx += idx & -idx;
    }
}

int query(int idx)
{
    int sum = 0;
    while (idx > 0) {
        sum += arr[idx];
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

void write_int(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked(' ');
        return;
    }

    while (num) {
        rev *= 10;
        rev += num % 10;

        len++;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');

        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
    putchar_unlocked(' ');
}

void solve(void)
{
    N = read_int();
    M = read_int();

    for (int i = 1; i <= N; i++) {
        pos[i] = i + M;
        update(i + M, 1);
    }

    for (int i = 0; i < M; i++) {
        int num = read_int();
        write_int(query(pos[num] - 1));
        update(pos[num], -1);
        update(pos[num] = M - i, 1);
    }

    putchar_unlocked('\n');
    memset(arr, 0, sizeof(arr));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
