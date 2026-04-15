#include <stdbool.h>
#include <stdio.h>

int cnt;
int arr[101];
int num[101];

void solve(int idx)
{
    bool visit[101] = {0};

    int begin = idx;
    while (!visit[idx]) {
        visit[idx] = true;
        idx = arr[idx];
    }

    if (begin == idx)
        num[cnt++] = idx;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);
    for (int i = 1; i <= N; i++)
        solve(i);

    printf("%d\n", cnt);
    for (int i = 0; i < cnt; i++)
        printf("%d\n", num[i]);
}
