#include <stdio.h>

int x = 7;
int y = 9;

void swap(void)
{
    int temp = x;
    x = y;
    y = temp;
}

int main(void)
{
    printf("X before swap: %d\n", x);
    printf("Y before swap: %d\n", y);

    swap();

    printf("X after swap: %d\n", x);
    printf("Y after swap: %d\n", y);

    return 0;
}
