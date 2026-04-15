#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

char *p;

int scan_int(void)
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

int arr[1000000];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    for (int i = 0; i < n; i++) {
        arr[i] = scan_int();
    }

    long sum = 0;
    for (int i = 0; i < 20; i++) {
        long cnt = 0;
        for (int j = 0; j < n; j++) {
            cnt += arr[j] >> i & 1;
        }
        sum += cnt * (n - cnt) << i;
    }

    printf("%ld", sum);
}
