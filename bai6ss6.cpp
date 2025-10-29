#include <stdio.h>
int main() {
    int a, b;
    int choice;

    printf("Nhap so thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap so thu hai (b): ");
    scanf("%d", &b);

    do {
        // Hi?n th? menu
        printf("\n");
        printf("==================== MENU ====================\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("==============================================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Tong: %d + %d = %d\n", a, b, a + b);
                break;
            case 2:
                printf("Hieu: %d - %d = %d\n", a, b, a - b);
                break;
            case 3:
                printf("Tich: %d * %d = %d\n", a, b, a * b);
                break;
            case 4:
                if (b != 0) {
                    printf("Thuong: %d / %d = %.2f\n", a, b, (float)a / b);
                } else {
                    printf("Loi: Khong the chia cho 0!\n");
                }
                break;
            case 5:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 5.\n");
        }

    } while (choice != 5);

    return 0;
    }
