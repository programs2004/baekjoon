#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int cnt = 0;
    for (int i = 0; i < 5; i++) {
        int num;
        scanf("%d", &num);

        if (n % 10 == num % 10) {
            cnt++;
        }
    }

    printf("%d", cnt);
}
