#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a = 0, b = 0;
        for (int i = 0; i < 10; i++) {
            int num;
            scanf("%d", &num);
            printf("%d ", num);

            a |= (num == 17);
            b |= (num == 18);
        }

        puts("");
        puts(a ? b ? "both" : "zack" : (b ? "mack" : "none"));
        puts("");
    }
}
