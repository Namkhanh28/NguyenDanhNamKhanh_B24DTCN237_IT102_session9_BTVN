#include <stdio.h>
int main() {
    int n;
    do {
        printf("Nhap so luong phan tu cua mang (>0): ");
        scanf("%d", &n);
        if (n <= 0)
            printf("So luong khong hop le, vui long nhap lai!\n");
    } while (n <= 0);
    int a[n];  
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    int demChan = 0, demLe = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            demChan++;
        else
            demLe++;
    }
    printf("\nCo %d so chan va %d so le.\n", demChan, demLe);
    printf("Danh sach cac so chan: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    }
    printf("\nDanh sach cac so le: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}

