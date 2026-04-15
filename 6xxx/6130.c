#include <stdio.h>

int cnt;
int arr[1000];

void swap(int x, int y)
{
    int tmp = arr[x];
    arr[x] = arr[y];
    arr[y] = tmp;
    cnt++;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    int one = 0;
    int two = 0;

    int i, j;
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] == 1)
            one++;
        if (arr[i] == 2)
            two++;
    }

    for (i = 0; i < one; i++) {
        if (arr[i] == 1)
            continue;
        if (arr[i] == 2) {
            for (j = one; arr[j] != 1; j++)
                ;
        } else {
            for (j = N - 1; arr[j] != 1; j--)
                ;
        }
        swap(i, j);
    }

    for (i = one; i < one + two; i++) {
        if (arr[i] == 2)
            continue;
        for (j = N - 1; arr[j] != 2; j--)
            ;
        swap(i, j);
    }

    printf("%d", cnt);
}
