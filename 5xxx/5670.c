#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Trie Trie;

struct Trie {
    bool is_leaf;
    Trie *child[26];
};

void insert(Trie *node, char *str)
{
    while (*str) {
        if (node->child[*str - 'a'] == NULL)
            node->child[*str - 'a'] = calloc(1, sizeof(Trie));
        node = node->child[*str++ - 'a'];
    }
    node->is_leaf = true;
}

void destroy(Trie *node)
{
    for (int i = 0; i < 26; i++) {
        Trie *next = node->child[i];
        if (next)
            destroy(next);
    }
    free(node);
}

int child_count(Trie *node)
{
    int cnt = 0;
    for (int i = 0; i < 26; i++)
        if (node->child[i])
            cnt++;
    return cnt;
}

int dfs(Trie *node, int depth)
{
    int sum = 0;
    if (node->is_leaf)
        sum += depth;

    int cnt = child_count(node);
    if (depth == 0 || cnt > 1 || (cnt == 1 && node->is_leaf))
        depth++;

    for (int i = 0; i < 26; i++) {
        Trie *next = node->child[i];
        if (next)
            sum += dfs(next, depth);
    }

    return sum;
}

char str[81];

int main(void)
{
    int N;
    while (~scanf("%d", &N)) {
        Trie *node = calloc(1, sizeof(Trie));
        for (int i = 0; i < N; i++) {
            scanf("%s", str);
            insert(node, str);
        }
        printf("%.2f\n", dfs(node, 0) / (double)N);
        destroy(node);
    }
}
