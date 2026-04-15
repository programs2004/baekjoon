#include <stdio.h>

char arr[1000001];

int main(void)
{
    int n;
    scanf("%d %s", &n, arr);

    int a = 0, b = 0;
    for (int i = 0; i < n; i++) {
        if ((arr[i] - '0') % 2)
            a++;
        else
            b++;
    }

    printf("%d", (a > b) - (a == b));
}
