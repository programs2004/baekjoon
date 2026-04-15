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

int arr[2][2];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();
    int k = scan_int();

    for (int i = 0; i < k; i++) {
        int a = scan_int();
        int b = scan_int();
        arr[a + b & 1][b & 1] = 1;
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            if (!arr[i][j]) {
                puts("NO");
                return 0;
            }
        }
    }

    puts("YES");
}
