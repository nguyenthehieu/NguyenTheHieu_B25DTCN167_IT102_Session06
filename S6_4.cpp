#include <stdio.h>

int main() {
    int n, i;
    do {
        printf("Nhap mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);
        
        if (n < 1 || n > 10) {
            printf("khong hop le\n");
        }
    } while (n < 1 || n > 10);
    
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}

