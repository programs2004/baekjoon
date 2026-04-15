#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char ans[501];
char str[501];
char tmp[501];
char arr[100][6];

int compare(const void *pa, const void *pb)
{
    const char *a = pa;
    const char *b = pb;

    char c[11], d[11];
    sprintf(c, "%s%s", a, b);
    sprintf(d, "%s%s", b, a);

    return strcmp(c, d);
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%s", arr[i]);
    qsort(arr, n, sizeof(*arr), compare);

    int idx = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i][0] != '0') {
            idx = i;
            break;
        }

        strcat(tmp, arr[i]);
    }

    if (idx < 0) {
        puts("INVALID");
        return 0;
    }

    for (int i = idx; i < n; i++) {
        sprintf(str, "%s%s", arr[i], tmp);
        for (int j = idx; j < n; j++)
            if (j != i)
                strcat(str, arr[j]);

        if (!ans[0] || strcmp(ans, str) > 0)
            strcpy(ans, str);
    }

    printf("%s", ans);
}
