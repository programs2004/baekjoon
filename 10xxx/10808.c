#include <stdio.h>

int arr[128];

int main(void)
{
    char str[101];
    scanf("%s", str);

    for (int i = 0; str[i]; i++) {
        arr[str[i]]++;
    }

    for (int i = 'a'; i <= 'z'; i++) {
        printf("%d ", arr[i]);
    }
}
