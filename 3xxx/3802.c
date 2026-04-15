#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int mode;
int cnt[10001];
bool arr[10001];

int read_int(void)
{
    int tmp;
    scanf("%d", &tmp);
    return tmp;
}

int get_index(void)
{
    if (mode == 1) {
        for (int i = 1; i <= 10000; i++)
            if (cnt[i])
                return i;
    } else {
        for (int i = 10000; i >= 1; i--)
            if (cnt[i])
                return i;
    }
}

void solve(int n, int m)
{
    mode = 1;
    memset(arr, 0, sizeof(arr));
    memset(cnt, 0, sizeof(cnt));

    for (int i = 0; i < m; i++)
        arr[read_int()] = true;

    char c;
    int i = 1;

    while (scanf(" %c", &c), c != 'e') {
        if (c == 'a') {
            cnt[read_int()]++;
        } else if (c == 'p') {
            mode = read_int();
        } else {
            int idx = get_index();
            cnt[idx]--;
            if (arr[i++])
                printf("%d\n", idx);
        }
    }

    printf("\n");
}

int main(void)
{
    int N, M;
    while (~scanf("%d %d", &N, &M))
        solve(N, M);
}
