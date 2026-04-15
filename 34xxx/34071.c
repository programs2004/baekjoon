#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max = 1;
    int min = 1;

    for (int i = 1; i < n; i++) {
        max &= (arr[i] < arr[0]);
        min &= (arr[i] > arr[0]);
    }

    if (max)
        puts("hard");
    else if (min)
        puts("ez");
    else
        puts("?");
}
