#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int idx, N;
char arr[26];

int next(int idx)
{
    return (idx + 1) % N;
}

int prev(int idx)
{
    return (idx + N - 1) % N;
}

int find(char val)
{
    for (int i = 0; i < N; i++)
        if (arr[i] == val)
            return i;
    return -1;
}

void push(char val)
{
    int pos = find(val);
    if (pos != -1) {
        idx = prev(idx);
        for (int i = pos; i != idx; i = next(i))
            arr[i] = arr[next(i)];
    }

    arr[idx] = val;
    idx = next(idx);
}

void print(void)
{
    for (int i = 0; i < N; i++) {
        char c = arr[(idx + i) % N];
        if (c != 0)
            putchar(c);
    }
    printf("\n");
}

void solve(void)
{
    static int T = 1;
    printf("Simulation %d\n", T++);

    char c = getchar();
    while ((c = getchar()) != '\n') {
        if (c != '!')
            push(c);
        else
            print();
    }

    memset(arr, idx = 0, sizeof(arr));
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
