#include <stdio.h>
int main(void)
{
    int a;
    int sum = 0;
    float average;

    for (int i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &a);
        sum = sum + a;
    }

    average = sum / 10.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
