#include <stdio.h>

int arr[][2] = {0, 0,    12, 1600, 11, 894, 11, 1327, 10, 1311, 9, 1004,
                9, 1178, 9,  1357, 8,  837, 7,  1055, 6,  556,  6, 773};

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d %d", arr[n][0], arr[n][1]);
}
