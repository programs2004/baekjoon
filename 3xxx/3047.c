#include <stdio.h>

int main(void)
{
    int arr[3];
    char str[4];
    scanf("%d %d %d %s", &arr[0], &arr[1], &arr[2], str);

    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        if (str[i] == 'A')
            printf("%d ", arr[0]);
        else if (str[i] == 'B')
            printf("%d ", arr[1]);
        else
            printf("%d ", arr[2]);
    }
}
