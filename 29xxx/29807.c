#include <stdio.h>

int arr[5];

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int a, b, c;
    if (arr[0] > arr[2])
        a = (arr[0] - arr[2]) * 508;
    else
        a = (arr[2] - arr[0]) * 108;

    if (arr[1] > arr[3])
        b = (arr[1] - arr[3]) * 212;
    else
        b = (arr[3] - arr[1]) * 305;

    c = arr[4] * 707;
    printf("%d", (a + b + c) * 4763);
}
