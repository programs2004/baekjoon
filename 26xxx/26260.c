#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[1 << 17];

void dfs(int s, int e)
{
    if (s > e)
        return;
    int mid = (s + e) / 2;
    dfs(s, mid - 1);
    dfs(mid + 1, e);
    printf("%d ", arr[mid]);
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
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

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++) {
        arr[i] = scan();
        if (arr[i] < 0)
            i--;
    }

    qsort(arr, n, sizeof(int), compare);
    dfs(0, n - 1);
}
