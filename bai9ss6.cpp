#include <stdio.h>
int main() {
    int a, b, c;
    int daNhap = 0; 
    int luaChon;

    while (1) {
        printf("\n");
        printf("==================== MENU ====================\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("==============================================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                // Nh?p 3 s?
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                daNhap = 1;
                printf("Da nhap 3 so thanh cong!\n");
                break;

            case 2:
                if (daNhap == 0) {
                    printf(" Loi: Vui long nhap 3 so truoc!\n");
                } else {
                    int tong = a + b + c;
                    printf("Tong 3 so: %d + %d + %d = %d\n", a, b, c, tong);
                }
                break;

            case 3:
                if (daNhap == 0) {
                    printf(" Loi: Vui long nhap 3 so truoc!\n");
                } else {
                    float tb = (float)(a + b + c) / 3;
                    printf("Trung binh cong: (%.2f + %.2f + %.2f)/3 = %.2f\n", 
                           (float)a, (float)b, (float)c, tb);
                }
                break;

            case 4:
                if (daNhap == 0) {
                    printf(" Loi: Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat: %d\n", min);
                }
                break;

            case 5:
                if (daNhap == 0) {
                    printf(" Loi: Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat: %d\n", max);
                }
                break;

            case 6:
                printf("Cam on ban da su dung chuong trinh!\n");
                return 0;

            default:
                printf(" Lua chon khong hop le! Vui long chon tu 1 den 6.\n");
        }
    }

    return 0;
}
