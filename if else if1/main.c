#include <stdio.h>

int main(void)
{
    int x;
    printf("please Enter your number:");
    scanf("%d", &x);
    if (x<=50) { printf("your Rating Failed\n"); }
    else if (x<=75) { printf("your Rating Good\n"); }
    else if (x<=85) { printf("your Rating Very Good\n"); }
    else { printf("your Rating Excellent\n"); }
    return 0;

}
