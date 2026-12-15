#include <stdio.h>

int main() {
    int ids[3]  = {1234, 5678, 9870};
    int pass[3] = {7788, 5566, 1122};
    int id, password, i, found = -1;
    while(1){
    found = -1;
    printf("Enter your ID: ");
    scanf("%d", &id);

    for (i = 0; i < 3; i++) {
        if (ids[i] == id) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("You are not registered\n");
        continue;
    }

    for (i = 0; i < 3; i++) {
        printf("Enter your password: ");
        scanf("%d", &password);

        if (password == pass[found]) {
            printf("Welcome\n");
            break;
        }
    }
    }

    printf("No more tries\n");
    return 0;
}
