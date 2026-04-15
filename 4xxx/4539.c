#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int num;
        scanf("%d", &num);

        int tmp = 1;
        while (num > 10) {
            tmp *= 10;
            num = (num + 5) / 10;
        }

        printf("%d\n", num * tmp);
    }
}
