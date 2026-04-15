#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char arr[1000][101];
    for (int i = 0; i < n; i++) {
        scanf("%s", arr[i]);
    }

    int len = 0;
    char str[1001];

    str[len++] = arr[0][0];

    for (int i = 1; i < n; i++) {
        int curr = strlen(arr[i]);
        int prev = strlen(arr[i - 1]);

        if (curr < prev)
            str[len++] = ' ';
        else
            str[len++] = arr[i][prev - 1];
    }

    str[len] = '\0';
    puts(str);
}
