#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char str[41];

bool replace(const char *from, const char *to)
{
    char *find = strstr(str, from);
    if (find == NULL)
        return false;

    char *dest = find + strlen(to);
    char *src = find + strlen(from);
    char *end = str + strlen(str);

    memcpy(find, to, strlen(to));
    memmove(dest, src, end - src);

    end -= src - dest;
    *end = 0;

    return true;
}

void solve(void)
{
    scanf("%s", str);

    bool flag = true;
    while (flag) {
        flag = false;
        flag |= replace("aa", "");
        flag |= replace("bb", "");
        flag |= replace("cc", "");
        flag |= replace("baba", "abab");
        flag |= replace("caca", "acac");
        flag |= replace("cbcb", "bcbc");
    }

    puts(strlen(str) ? "open" : "closed");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
