#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    int choice;
    char str[100];
    
    printf("===== MENU =====\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Nhap lua chon (1/2): ");
    scanf("%d", &choice);

    getchar();

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    if (choice == 1) {
        for (int i = 0; i < strlen(str); i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi sau khi chuyen thanh CHU HOA: %s\n", str);
    }
    else if (choice == 2) {
        for (int i = 0; i < strlen(str); i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
    }
    else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}
