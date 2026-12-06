#include <stdio.h>
#include <stdlib.h>

int func3(int a, int b);

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d", func3(10, n));
    return 0;
}

int func3(int a, int b)
{
    return abs(a - b);
}