#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        scanf("%d", &n);

        int arr[9] = {0};

        for (int i = 0; i < n; i++) {
            int num;
            scanf("%*d %d", &num);
            arr[num]++;
        }

        int max = 0;
        for (int i = 1; i <= 8; i++) {
            if (max < arr[i]) {
                max = arr[i];
            }
        }

        printf("%d\n", max);
    }
}
