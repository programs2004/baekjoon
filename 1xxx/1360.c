#include <stdio.h>
#include <string.h>

struct {
    char str[5];
    int a, b;
} arr[50];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", arr[i].str);

        if (!strcmp(arr[i].str, "type"))
            scanf(" %c %d", &arr[i].a, &arr[i].b);
        else
            scanf(" %d %d", &arr[i].a, &arr[i].b);
    }

    int t = 2e9;
    for (int i = N - 1; i >= 0; i--) {
        if (arr[i].b >= t) {
            arr[i].str[0] = 0;
        } else if (!strcmp(arr[i].str, "undo")) {
            t = arr[i].b - arr[i].a;
            arr[i].str[0] = 0;
        }
    }

    for (int i = 0; i < N; i++)
        if (!strcmp(arr[i].str, "type"))
            putchar(arr[i].a);
}
