#include <stdio.h>
int main(){
	float arr[100];
	int n;

	do{
		printf("Nhap so pha tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>100){
			printf("Nhap lai n \n");
		}
	}while(n<1 || n>100);

	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d]=",i);
		scanf("%f",&arr[i]);
	}

	printf("\n\nMang vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%.1f\t",arr[i]);
	}

	printf("\n\nCac phan co gia tri >=3.5\n");
	for(int i=0;i<n;i++){
		if(arr[i]>=3.5){
			printf("%.1f\t",arr[i]);
		}
	}
}
