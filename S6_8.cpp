#include <stdio.h>

int main() {
    int a, b, x, y, temp;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Khong hop le\n");
        return 0;
    }
    x = a;
    y = b;
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    int ucln = a;
    int bcnn = (x * y) / ucln;
    printf("Boi chung nho nhat la: %d\n", bcnn);
    
    return 0;
}

