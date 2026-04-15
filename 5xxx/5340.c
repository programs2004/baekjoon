#include <stdio.h>
#include <string.h>

char str[1000];

int main(void)
{
    int arr[6];
    for (int i = 0; i < 6; i++) {
        gets(str);

        int n = strlen(str);
        arr[i] = n - (str[n - 1] == ' ');
    }

    printf("Latitude %d:%d:%d\n", arr[0], arr[1], arr[2]);
    printf("Longitude %d:%d:%d", arr[3], arr[4], arr[5]);
}
