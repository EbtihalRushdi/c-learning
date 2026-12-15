#include <stdio.h>

int main(void)
{
    int x=7;
    int y=4;
    int z=x&y;
    int k=x|y;
    int m=x^y;
    int l=x>>1;
    int n=y<<2;
    int t=~y;
    printf("z=%d \n k=%d \n m=%d \n  l=%d \n n=%d \n t=%d",z,k,m,l,n,t);
    return 0;
}
