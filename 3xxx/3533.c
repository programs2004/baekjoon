#include <stdio.h>

int main(void)
{
    int arr[10];
    for (int i = 0; i < 10; i++)
        scanf("%d", &arr[i]);

    int sum = 0;
    for (int i = 0; i < 10; i++)
        for (int j = i + 1; j < 10; j++)
            sum ^= arr[i] | arr[j];

    for (int i = 0; i < 10; i++)
        for (int j = i + 1; j < 10; j++)
            for (int k = j + 1; k < 10; k++)
                sum ^= arr[i] | arr[j] | arr[k];

    printf("%d", sum);
}
