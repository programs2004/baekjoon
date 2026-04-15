#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int M, N;
int pos[100];
int arr[10000];
int num[10000];

int scan(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    scanf("%d %d", &M, &N);

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++)
            arr[j] = num[j] = scan();

        qsort(arr, N, sizeof(int), compare);

        for (int j = 0; j < N; j++) {
            int *ptr = bsearch(&num[j], arr, N, sizeof(int), compare);
            pos[i] = (pos[i] * 10 + ptr - arr) % 100000007;
        }
    }

    int cnt = 0;
    for (int i = 0; i < M; i++)
        for (int j = i + 1; j < M; j++)
            if (pos[i] == pos[j])
                cnt++;

    printf("%d", cnt);
}
