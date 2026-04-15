#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int cnt, val;
} pii;

pii arr[26];
int ans[1000];

int compare(const void *pa, const void *pb)
{
    pii a = *(pii *)pa;
    pii b = *(pii *)pb;
    return b.cnt - a.cnt;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char c;
        scanf(" %c", &c);
        arr[c - 'A'].cnt++;
        arr[c - 'A'].val = c;
    }

    qsort(arr, 26, sizeof(pii), compare);

    if (arr->cnt > (n + 1) / 2) {
        puts("NE");
        return 0;
    }

    for (int i = 0, j = 0; i < 26; i++) {
        while (arr[i].cnt--) {
            ans[j] = arr[i].val;
            j += 2;
            if (j >= n)
                j = 1;
        }
    }

    for (int i = 0; i < n; i++)
        printf("%c ", ans[i]);
}
