#include <stdio.h>
#include <string.h>

int main(void)
{
    int arr[5];
    int len = 0;

    for (int i = 0; i < 5; i++) {
        char str[11];
        scanf("%s", str);

        if (strstr(str, "FBI"))
            arr[len++] = i + 1;
    }

    if (len == 0) {
        puts("HE GOT AWAY!");
    } else {
        for (int i = 0; i < len; i++)
            printf("%d ", arr[i]);
    }
}
