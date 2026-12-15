#include <stdio.h>
int main() {
    int num, n;
    long long fact = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    n = num;
    while (n > 1) {
        fact *= n;
        n--;
    }

    printf("Factorial of %d = %lld\n", num, fact);
    return 0;
}
