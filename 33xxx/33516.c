#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

int main(void)
{
    struct stat st;
    fstat(0, &st);

    char *s = mmap(0, st.st_size, 3, 2, 0, 0);
    while (*s++ != '\n')
        ;

    int num = 0, ans = 0;
    for (int i = 0, j = 0; s[i]; i++) {
        int c = s[i];

        if (c == "skeep"[num]) {
            num++;
        } else if (c == 's') {
            s[j++] = num;
            num = 1;
        } else {
            j = 0;
            num = 0;
        }

        while (num == 5) {
            ans++;
            num = j ? s[--j] + 1 : 0;
        }
    }

    printf("%d", ans);
}
