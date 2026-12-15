#include <stdio.h>

int main(void)
{
    int x;
    int Salary;
    printf("please Enter your Working hours:");
    scanf("%d",&x);
    Salary=x*50;
    if
    (x<40){Salary = Salary - Salary * 10 / 100;}
    printf("your Salary: %d", Salary);
    return 0;
}
