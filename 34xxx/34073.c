#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char str[101];
        scanf("%s", str);
        printf("%sDORO ", str);
    }
}
