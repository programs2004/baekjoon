#include <stdio.h>
#include <string.h>

int pi[1000000];
int cnt, pos[1000000];
char s1[1000001], s2[1000001];

void kmp(char *pat)
{
    int n = strlen(pat);

    int i = -1, j = 0;
    pi[j] = i;

    while (j < n) {
        if (i == -1 || pat[i] == pat[j]) {
            pi[++j] = ++i;
        } else {
            i = pi[i];
        }
    }
}

void find(char *arr, char *pat)
{
    int n = strlen(arr);
    int m = strlen(pat);

    int i = 0, j = 0;
    while (i < n) {
        if (j == -1 || arr[i] == pat[j]) {
            i++;
            j++;
        } else {
            j = pi[j];
        }

        if (j == m) {
            pos[cnt++] = i - m + 1;
            j = pi[j];
        }
    }
}

int main(void)
{
    gets(s1);
    gets(s2);

    kmp(s2);
    find(s1, s2);

    printf("%d\n", cnt);
    for (int i = 0; i < cnt; i++)
        printf("%d ", pos[i]);
}
