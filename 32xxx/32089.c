#include <stdio.h>

int main(void)
{
    int n;

    while (scanf("%d", &n), n > 0) {
        int arr[1000];
        for (int i = 0; i < n; i++)
            scanf("%d", &arr[i]);

        int max = 0;
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
            if (i >= 3)
                sum -= arr[i - 3];

            max = sum > max ? sum : max;
        }

        printf("%d\n", max);
    }
}
