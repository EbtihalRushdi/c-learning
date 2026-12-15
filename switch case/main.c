#include <stdio.h>
int main()
{
  int ID;
    printf("please Enter your ID:");
    scanf("%d", &ID);
    switch(ID){
        case (1234):
        printf("Ahmed");
        break;
        case (5678):
        printf("Abderahman");
        break;
        case (1145):
        printf("Mina");
        break;
        default:
        printf("wrong ID") ;
        break;
    }
    return 0;
    }
