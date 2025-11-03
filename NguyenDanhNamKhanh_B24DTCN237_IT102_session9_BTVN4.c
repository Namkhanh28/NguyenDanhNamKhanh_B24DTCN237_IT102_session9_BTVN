#include <stdio.h>
int main() {
    int n, x;
    do {
        printf("Nhap so luong phan tu cua mang (>0): ");
        scanf("%d", &n);
        if (n <= 0)
            printf("So luong khong hop le, vui long nhap lai!\n");
    } while (n <= 0);
    int array[n]; 
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("array[%d] = ", i);
        scanf("%d", &array[i]);
    }
    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);
    int found = 0; 
    printf("\nGia tri %d xuat hien tai vi tri: ", x);
    for (int i = 0; i < n; i++) {
        if (array[i] == x) {
            printf("%d ", i-1); 
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay gia tri %d trong mang.\n", x);
    } else {
      printf("\nGia tri %d xuat hien tai vi tri: ", x);
    }
    return 0;
}

