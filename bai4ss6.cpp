#include <stdio.h>
int main (){
    int n;
    
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }  
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    
    return 0;
}
