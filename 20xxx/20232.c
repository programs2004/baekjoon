#include <stdio.h>

char *arr[] = {"ITMO",  "SPbSU", "SPbSU",        "ITMO",  "ITMO",  "SPbSU", "ITMO", "ITMO", "ITMO",
               "ITMO",  "ITMO",  "PetrSU, ITMO", "SPbSU", "SPbSU", "ITMO",  "ITMO", "ITMO", "ITMO",
               "SPbSU", "ITMO",  "ITMO",         "ITMO",  "ITMO",  "SPbSU", "ITMO"};

int main(void)
{
    int n;
    scanf("%d", &n);
    puts(arr[n - 1995]);
}
