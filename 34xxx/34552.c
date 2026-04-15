#include <stdio.h>

int main(void)
{
    int arr[11];
    for (int i = 0; i < 11; i++) {
        scanf("%d", &arr[i]);
    }

    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        double c;
        scanf("%d %lf %d", &a, &c, &b);

        if (b >= 17 && c >= 2) {
            sum += arr[a];
        }
    }

    printf("%d", sum);
}
