#include <stdio.h>

int GetMax(int x,int y);
int main(void)
{
    int x,y;
    printf("please enter value1:");
    scanf("%d",&x);
    printf("please enter value2:");
    scanf("%d",&y);
    int Maximum=GetMax(x,y);
    printf("The Maximum value is%d",Maximum);
}
int GetMax(int x,int y)
{
    if(x>y)
    return x;
    else
        return y;
}
