#include <stdio.h>
int UCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main() {
    int a, b;

    printf("Nhap so thu nhat (a > 0): ");
    scanf("%d", &a);
    
    printf("Nhap so thu hai (b > 0): ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf(" Loi: Vui long nhap 2 so nguyen DUONG!\n");
        return 1;
    }

    int ketqua = UCLN(a, b);
    printf("UCLN(%d, %d) = %d\n", a, b, ketqua);

    return 0;
}
