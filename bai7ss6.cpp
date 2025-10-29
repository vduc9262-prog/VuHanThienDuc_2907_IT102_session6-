#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main() {
    int a, b;
    printf("Nhap so thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap so thu hai (b): ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 1;
    }
    int ucln = gcd(a, b);
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}
