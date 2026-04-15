#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

char *p;

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int s = 1;
    if (*p == '-') {
        p++;
        s = -1;
    }

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return s * num;
}

int arr[70000];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    for (int i = 0; i < n; i++) {
        arr[i] = scan_int();
    }

    if (arr[n - 1] < 0) {
        puts("-1");
        return 0;
    }

    int lo = 1, hi = n;
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i] < 0 ? lo++ : hi--);
    }
}
