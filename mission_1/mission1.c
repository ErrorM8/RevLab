#include <stdio.h>
#include <string.h>

int main() {
    char pass[30];
    printf("Enter Secret Key: ");
    scanf("%29s", pass);
    if (strcmp(pass, "BlackBox_Hero_2026") == 0) {
        printf("Access Granted! Welcome to Reverse Engineering.\n");
    } else {
        printf("Wrong Key!\n");
    }
    return 0;
}
