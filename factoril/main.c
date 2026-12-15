#include <stdio.h>

unsigned long long factorial(unsigned int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void)
{
    unsigned int num;

    printf("Enter a number: ");
    scanf("%u", &num);

    printf("Factorial of %u = %llu\n", num, factorial(num));

    return 0;
}
