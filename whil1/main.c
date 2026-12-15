#include <stdio.h>
int main() {
    int ans;
    do {
        printf("What is the true answer of 3x4? ");
        scanf("%d", &ans);
        if (ans != 12)
            printf("Not correct, Try again\n");
    }
     while (ans != 12);
            printf("Thank You\n");
             return 0;
}
