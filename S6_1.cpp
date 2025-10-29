#include <stdio.h>
int main() {
    int N, i, sum = 0;
    printf("Nhap N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Khong hop le. \n");
        return 0;
    }
    for (i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong = %d\n", sum);
    return 0;
}

