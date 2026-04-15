#include <stdio.h>

int main(void)
{
    int arr[4];
    for (int i = 0; i < 4; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    printf("%d", arr[0] * arr[2]);
}
