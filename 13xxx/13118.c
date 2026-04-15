#include <stdio.h>

int main(void)
{
    int arr[4];
    for (int i = 0; i < 4; i++) {
        scanf("%d", &arr[i]);
    }

    int num;
    scanf("%d %*d %*d", &num);

    for (int i = 0; i < 4; i++) {
        if (arr[i] == num) {
            printf("%d", i + 1);
            return 0;
        }
    }

    puts("0");
}
