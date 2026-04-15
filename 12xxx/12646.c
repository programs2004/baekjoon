#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[21];

void swap(char *x, char *y)
{
    char tmp = *x;
    *x = *y;
    *y = tmp;
}

bool next_permutation(char arr[], int n)
{
    int i = n - 1;
    while (i > 0 && arr[i] <= arr[i - 1])
        i--;

    if (i == 0)
        return false;

    int j = n - 1;
    while (arr[j] <= arr[i - 1])
        j--;

    swap(&arr[i - 1], &arr[j]);

    j = n - 1;
    while (i < j)
        swap(&arr[i++], &arr[j--]);

    return true;
}

void solve(int num)
{
    str[0] = '0';
    scanf("%s", &str[1]);

    int len = strlen(str);
    next_permutation(str, len);

    printf("Case #%d: %s\n", num, &str[str[0] == '0']);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
