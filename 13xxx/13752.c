#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int num;
        scanf("%d", &num);

        while (num--)
            printf("=");
        puts("");
    }
}
