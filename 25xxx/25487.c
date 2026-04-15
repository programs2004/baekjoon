#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

int scan_int(char **ip)
{
    int num = 0;
    while (*(*ip)++ & 16) {
        num *= 10;
        num += (*ip)[-1] - '0';
    }
    return num;
}

void print_int(char **op, int num)
{
    char rev[10], *rp = rev;
    do {
        *rp++ = num % 10 + '0';
    } while (num /= 10);
    do {
        *(*op)++ = *--rp;
    } while (rp != rev);
    *(*op)++ = '\n';
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    char *in = mmap(0, st.st_size, 3, 2, 0, 0);
    char *ip = in, *op = in;

    int n = scan_int(&ip);
    while (n--) {
        int a = scan_int(&ip);
        int b = scan_int(&ip);
        int c = scan_int(&ip);

        b = b < c ? b : c;
        print_int(&op, a < b ? a : b);
    }

    fwrite(in, 1, op - in, stdout);
}
