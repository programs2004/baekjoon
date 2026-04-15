#include <stdio.h>
#include <stdlib.h>

int N, M;
char arr[16], str[16];

int is_vowel(char c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void dfs(int i, int j, int k)
{
    if (j == N) {
        if (k > 0 && N - k > 1)
            printf("%s\n", str);
        return;
    }

    while (i < M) {
        str[j] = arr[i++];
        dfs(i, j + 1, k + is_vowel(str[j]));
    }
}

int compare(char *x, char *y)
{
    return (*x > *y) - (*x < *y);
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 0; i < M; i++)
        scanf(" %c", &arr[i]);

    qsort(arr, M, sizeof(char), compare);

    dfs(0, 0, 0);
}
