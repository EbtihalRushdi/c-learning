#include <stdio.h>

int getMax(int a, int b, int c, int d)
{
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int getMin(int a, int b, int c, int d)
{
    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;
    return min;
}

int main(void)
{
    int a, b, c, d;

    printf("Enter 4 values: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    printf("Maximum = %d\n", getMax(a, b, c, d));
    printf("Minimum = %d\n", getMin(a, b, c, d));

    return 0;
}
