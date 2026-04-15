#include <stdio.h>

int arr[9] = {1};

int check(void)
{
    if (arr[8] > 15)
        return 0;

    for (int i = 0; i < 9; i++)
        for (int j = i + 1; j < 9; j++)
            if (arr[i] == arr[j])
                return 0;

    return 1;
}

int main(void)
{
    for (arr[1] = 1; arr[1] < 16; arr[1]++) {
        for (arr[2] = 0; arr[2] < 16; arr[2]++) {
            for (arr[3] = 0; arr[3] < 16; arr[3]++) {
                for (arr[4] = 0; arr[4] < 16; arr[4]++) {
                    arr[5] = arr[3] + arr[4];
                    arr[6] = arr[0] + arr[1] + arr[5] / 16, arr[5] &= 15;
                    arr[7] = arr[2] + arr[2] + arr[6] / 16, arr[6] &= 15;
                    arr[8] = arr[3] - arr[1] - arr[7] / 16 + 16, arr[7] &= 15;
                    if (check())
                        printf("%x%x%x%x + %x%x%x%x = %x%x%x%x%x\n", arr[1], arr[2], arr[0], arr[3], arr[8], arr[2],
                               arr[1], arr[4], arr[0], arr[3], arr[7], arr[6], arr[5]);
                }
            }
        }
    }
}
