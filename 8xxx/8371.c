#include <stdio.h>
#include <string.h>

char arr[100001];
char b[100001];

int main(void)
{
    int n;
    scanf("%d %s %s", &n, arr, b);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (arr[i] != b[i]);
    }

    printf("%d", sum);
}
