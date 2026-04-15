#include <stdio.h>

int main(void)
{
    int arr[5];
    for (int i = 0; i < 5; i++)
        scanf("%d", &arr[i]);

    int sum = 0;
    for (int i = 1; i < 5; i++)
        sum += arr[0] - arr[i] <= 1000;

    printf("%d", sum);
}
