#include <stdio.h>
int main() {
    int a[] = {3, 5, 2, 3, 8, 3, 5, 2, 5, 5};
    int n = sizeof(a) / sizeof(a[0]); 
    int maxCount = 0;
    int value = a[0];
    for(int i =0;i<n;i++){
    	printf("%d\t",a[i]);
	} 
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            value = a[i];
        }
    }
    printf("\nPhan tu co so lan xuat hien nhieu nhat la: %d\n", value);
    printf("So lan xuat hien: %d\n", maxCount);
    return 0;
}

