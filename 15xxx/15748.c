#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

char *p;

int scan(void)
{
    while (isspace(*p))
        p++;

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return num;
}

int v[100001];
int w[100001];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int m = scan(), n = scan();
    int a = scan(), b = scan();

    for (int i = 1; i <= n; i++) {
        v[i] = scan();
        w[i] = scan();
    }

    for (int i = n - 1; i > 0; i--) {
        if (w[i] < w[i + 1]) {
            w[i] = w[i + 1];
        }
    }

    long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += w[i] * (v[i] - v[i - 1]);
    }

    printf("%ld", sum * (a - b));
}
