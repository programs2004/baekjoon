#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        char str[101];
        scanf("%s", str);

        int i = 0;
        while (str[i] != 'D' && str[i])
            i++;

        printf("%d\n", i);
    }
}
