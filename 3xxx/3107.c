#include <stdio.h>

int arr[8];

int main(void)
{
    scanf("%x:%x:%x:%x:%x:%x:%x:%x", &arr[0], &arr[1], &arr[2], &arr[3], &arr[4], &arr[5], &arr[6], &arr[7]);

    int n = 7;
    while (getchar() == ':')
        scanf("%x", &arr[n--]);

    if (n < 7)
        n++;
    for (int i = 0; i < n; i++)
        printf("%04x:", arr[i]);
    for (int i = 7; i > n; i--)
        printf("%04x:", arr[i]);
    printf("%04x", arr[n]);
}
