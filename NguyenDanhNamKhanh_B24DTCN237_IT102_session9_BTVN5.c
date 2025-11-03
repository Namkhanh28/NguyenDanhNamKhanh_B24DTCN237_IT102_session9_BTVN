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
    int i = 0;
    int j = n - 1;
    while (i < j) {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
    printf("\nMang sau khi dao nguoc la:\n");
    for (int k = 0; k < n; k++) {
        printf("%d ", a[k]);
    }
    printf("\n");
    return 0;
}

