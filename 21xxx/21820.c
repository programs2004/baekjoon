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

int arr[100001];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();
    for (int i = 0; i < n; i++)
        arr[scan_int()]++;

    int max = 1;
    for (int i = 1e5; i >= 1; i--) {
        arr[i - 1] += arr[i];

        if (arr[i] >= i) {
            max = i + 1;
            break;
        }
    }

    if (arr[max - 1] < max || arr[max] + m < max) {
        max--;
    }

    printf("%d", max);
}
