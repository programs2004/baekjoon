#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Trie {
    bool end;
    struct Trie *arr[26];
} Trie;

int M, N;
Trie tree;

char str[2001];
char name[4000][1001];

void insert(Trie *cur, char *str)
{
    if (*str == 0) {
        cur->end = true;
        return;
    }

    int idx = *str - 'a';
    if (!cur->arr[idx])
        cur->arr[idx] = calloc(1, sizeof(Trie));

    insert(cur->arr[idx], str + 1);
}

bool find(char *str)
{
    return !!bsearch(str, name, N, sizeof(*name), strcmp);
}

bool query(Trie *cur, char *str)
{
    if (!cur->arr[*str - 'a'] || *str == 0)
        return false;

    int idx = *str - 'a';
    Trie *next = cur->arr[idx];

    if (next->end && find(str + 1))
        return true;
    return query(next, str + 1);
}

int main(void)
{
    scanf("%d %d", &M, &N);

    for (int i = 0; i < M; i++) {
        scanf("%s", str);
        insert(&tree, str);
    }

    for (int i = 0; i < N; i++)
        scanf("%s", name[i]);
    qsort(name, N, sizeof(*name), strcmp);

    int Q;
    scanf("%d", &Q);

    while (Q--) {
        scanf("%s", str);
        puts(query(&tree, str) ? "Yes" : "No");
    }
}
