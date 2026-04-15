#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

char *p;
int arr[301][301];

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

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int num = scan_int();
            arr[i][j] = num + arr[i][j - 1] + arr[i - 1][j] - arr[i - 1][j - 1];
        }
    }

    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            for (int k = i; k < i + 10 && k <= n; k++) {
                for (int l = j; l < j + 10 && l <= m; l++) {
                    int sum = arr[k][l] - arr[k][j - 1] - arr[i - 1][l] + arr[i - 1][j - 1];
                    if (sum == 10)
                        cnt++;
                    if (sum >= 10)
                        break;
                }
            }
        }
    }

    printf("%d", cnt);
}
