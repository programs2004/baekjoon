#include <stdio.h>

int arr[1000001];

int check(int num)
{
    int arr[10] = {0};
    while (num > 0) {
        if (arr[num % 10]++)
            return 0;
        num /= 10;
    }
    return 1;
}

int main(void)
{
    int num = 1;
    for (int i = 1; i <= 1e6; i++) {
        arr[i] = num;
        while (!check(++num))
            ;
    }

    int N;
    while (scanf("%d", &N), N > 0)
        printf("%d\n", arr[N]);
}
