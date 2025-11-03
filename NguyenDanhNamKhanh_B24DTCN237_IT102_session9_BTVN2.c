#include <stdio.h>
int main() {
    int soluong;
    double sum = 0, diemTB;
    do {
        printf("Hay nhap so luong phan tu cua mang (>0): ");
        scanf("%d", &soluong);
        if (soluong <= 0)
            printf("So luong khong hop le, vui long nhap lai!\n");
    } while (soluong <= 0);

    double array[soluong];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < soluong; i++) {
        printf("array[%d] = ", i);
        scanf("%lf", &array[i]);
    }
    for (int i = 0; i < soluong; i++) {
        sum += array[i];
    }
    diemTB = sum / soluong;
    printf("\nTong cua cac phan tu vua nhap la: %.2lf\n", sum);
    printf("Diem trung binh la: %.2lf\n", diemTB);
    return 0;
}

