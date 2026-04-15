#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

char buf[65536];
char *p, *q = buf;

static inline int length(int num)
{
    int cnt = 0;
    if (num < 0)
        num *= -1;
    if (num == 0)
        return 1;

    while (num > 0) {
        cnt++;
        num /= 10;
    }

    return cnt;
}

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

void print_int(int num)
{
    int len = length(num);
    if (q + len + 1 >= buf + sizeof(buf)) {
        write(1, buf, q - buf);
        q = buf;
    }

    q += len;
    for (int i = 1; i <= len; i++) {
        q[-i] = num % 10 + '0';
        num /= 10;
    }

    *q++ = '\n';
}

int upper_bound(int arr[], int n, int num)
{
    int lo = -1, hi = n;
    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] <= num) {
            lo = mid;
        } else {
            hi = mid;
        }
    }
    return hi;
}

int arr[200001];
int map[1200001];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();

    int len = 0;
    for (int i = 1; i <= n; i++) {
        arr[i] = scan_int();
        for (int j = arr[i - 1] + 1; j < arr[i]; j++) {
            map[len++] = j;
        }
    }

    int m = scan_int();
    for (int i = 1; i <= m; i++) {
        map[len++] = i + arr[n];
    }

    while (m--) {
        int num = scan_int();
        int idx = upper_bound(map, len, arr[num]);

        int next = map[idx];
        map[idx] = arr[num];
        arr[num] = next;

        print_int(next);
    }

    write(1, buf, q - buf);
}
