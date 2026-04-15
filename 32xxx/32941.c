#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%*d %d %d", &m, &n);

    for (int i = 0; i < n; i++) {
        int k;
        scanf("%d", &k);

        int flag = 0;
        for (int j = 0; j < k; j++) {
            int num;
            scanf("%d", &num);

            flag |= (num == m);
        }

        if (!flag) {
            printf("NO");
            return 0;
        }
    }

    printf("YES");
}
