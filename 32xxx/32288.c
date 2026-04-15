#include <stdio.h>

char str[501];

int main(void)
{
    int n;
    scanf("%d %s", &n, str);

    for (int i = 0; i < n; i++) {
        if (str[i] == 'l')
            printf("L");
        else if (str[i] == 'I')
            printf("i");
    }
}
