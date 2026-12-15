#include <stdio.h>

int add(int a, int b)       { return a + b; }
int subtract(int a, int b)  { return a - b; }
int multiply(int a, int b)  { return a * b; }
int bitAnd(int a, int b)    { return a & b; }
int bitOr(int a, int b)     { return a | b; }
int bitXor(int a, int b)    { return a ^ b; }
int bitNot(int a)           { return ~a; }
int increment(int a)        { return a + 1; }
int decrement(int a)        { return a - 1; }

float divide(int a, int b)  { return (float)a / b; }
int remainder_op(int a, int b) { return a % b; }

int main(void)
{
    int id, a, b = 0;

    printf("1-Add 2-Subtract 3-Multiply 4-Divide 5-And 6-Or\n");
    printf("7-Not 8-Xor 9-Remainder 10-Increment 11-Decrement\n");
    printf("Enter operation ID: ");
    scanf("%d", &id);

    if (id < 1 || id > 11)
    {
        printf("Invalid operation ID\n");
        return 1;
    }

    if (id == 7 || id == 10 || id == 11)
    {
        printf("Enter operand: ");
        scanf("%d", &a);
    }
    else
    {
        printf("Enter 2 operands: ");
        scanf("%d %d", &a, &b);
    }

    if ((id == 4 || id == 9) && b == 0)
    {
        printf("Error: division by zero\n");
        return 1;
    }

    switch (id)
    {
        case 1:  printf("Result = %d\n", add(a, b));          break;
        case 2:  printf("Result = %d\n", subtract(a, b));     break;
        case 3:  printf("Result = %d\n", multiply(a, b));     break;
        case 4:  printf("Result = %.2f\n", divide(a, b));     break;
        case 5:  printf("Result = %d\n", bitAnd(a, b));       break;
        case 6:  printf("Result = %d\n", bitOr(a, b));        break;
        case 7:  printf("Result = %d\n", bitNot(a));          break;
        case 8:  printf("Result = %d\n", bitXor(a, b));       break;
        case 9:  printf("Result = %d\n", remainder_op(a, b)); break;
        case 10: printf("Result = %d\n", increment(a));       break;
        case 11: printf("Result = %d\n", decrement(a));       break;
    }

    return 0;
}
