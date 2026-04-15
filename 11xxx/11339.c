#include <stdio.h>
#include <string.h>

typedef struct {
    char str[32];
    long begin, end;
} Map;

int M, N;
Map map[1000];
char buf[1024];

long from(char *str)
{
    long a, b, c, d;
    if (sscanf(str, "%ld.%ld.%ld.%ld", &a, &b, &c, &d) < 4)
        return -1;
    return (a << 24) | (b << 16) | (c << 8) | d;
}

int find(long val)
{
    for (int i = 0; i < M; i++)
        if (map[i].begin <= val && val <= map[i].end)
            return i;

    return -1;
}

char *replace(char *str)
{
    long val = from(str);
    if (val < 0)
        return str;

    int idx = find(val);
    if (idx < 0)
        return str;

    return map[idx].str;
}

long read(void)
{
    scanf("%s", buf);
    return from(buf);
}

void solve(void)
{
    scanf("%d", &M);

    for (int i = 0; i < M; i++) {
        scanf("%s", map[i].str);
        map[i].begin = read();

        if (getchar() == ' ')
            map[i].end = read();
        else
            map[i].end = map[i].begin;
    }

    scanf("%d ", &N);

    for (int i = 0; i < N; i++) {
        fgets(buf, sizeof(buf), stdin);
        char *ptr = strtok(buf, " \n");

        while (ptr != NULL) {
            printf("%s ", replace(ptr));
            ptr = strtok(NULL, " \n");
        }
        printf("\n");
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
