#include <stdio.h>

int main() {
    int a, b, temp;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Nhap 2 so nguyen duong!\n");
        return 0;
    }
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    printf("Uoc chung lon nhat la: %d\n", a);

    return 0;
}

