#include <stdio.h>
#include <string.h>

char buf[51];
char str[51];

int main(void)
{
    int N, M;
    scanf("%d %s", &N, str);

    int sum = 0;
    for (int i = 0; i < N; i++) {
        scanf("%s %d", buf, &M);

        char *ptr = strtok(buf, "_");
        while (ptr != NULL) {
            if (!strcmp(ptr, str)) {
                sum += M;
                break;
            }
            ptr = strtok(NULL, "_");
        }
    }

    printf("%d", sum);
}
