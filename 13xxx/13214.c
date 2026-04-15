#include <ctype.h>
#include <stdio.h>

int A[1000000];
int B[1000000];
int pos[1000001];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++)
        A[i] = scan();
    for (int i = 0; i < n; i++)
        pos[B[i] = scan()] = i;

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] == B[i])
            continue;

        cnt++;
        B[pos[A[i]]] = B[i];
        pos[B[i]] = pos[A[i]];
    }

    printf("%d", cnt);
}
