#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

char buf[1 << 16];
char *p, *q = buf;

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

static inline int length(long num)
{
    int cnt = 0;
    while (num > 0) {
        cnt++;
        num /= 10;
    }
    return cnt;
}

void print_long(long num)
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

long arr[1002][1002];
long sum[1002][1002];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            sum[i][j] = scan_int();
        }
    }

    while (m--) {
        int q = scan_int();
        int a = scan_int() + 1;
        int b = scan_int() + 1;
        int c = scan_int() + 1;
        int d = scan_int() + 1;

        if (q & 1) {
            int e = scan_int();

            c++, d++;
            arr[a][b] += e, arr[a][d] -= e;
            arr[c][b] -= e, arr[c][d] += e;
        } else {
            if (!**arr) {
                for (int i = 1; i <= n; i++) {
                    for (int j = 1; j <= n; j++) {
                        arr[i][j] += arr[i][j - 1] + arr[i - 1][j] - arr[i - 1][j - 1];
                        sum[i][j] += sum[i][j - 1] + sum[i - 1][j] - sum[i - 1][j - 1] + arr[i][j];
                    }
                }
                **arr = 1;
            }

            a--, b--;
            print_long(sum[c][d] - sum[a][d] - sum[c][b] + sum[a][b]);
        }
    }

    write(1, buf, q - buf);
}
