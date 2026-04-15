#include <stdio.h>

int main(void)
{
    int arr[3];
    scanf("%d %d %d", &arr[0], &arr[1], &arr[2]);

    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    int a = arr[1] - arr[0];
    int b = arr[2] - arr[1];

    if (a == b)
        printf("%d", arr[2] + a);
    else if (a == 2 * b)
        printf("%d", arr[0] + b);
    else
        printf("%d", arr[1] + a);
}
