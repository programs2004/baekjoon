#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d\n", &n);

    int cnt = 0;
    while (n--) {
        int num;
        scanf("D-%d\n", &num);

        if (num <= 90)
            cnt++;
    }

    printf("%d", cnt);
}
