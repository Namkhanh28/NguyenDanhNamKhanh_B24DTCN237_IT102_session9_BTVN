#include<stdio.h>
int main(){
int arr[];
int num; 
do{
	printf("Nhap so luong phan tu vao mang\n");
    scanf("%d",&num); 
    if(num == 0||num<0){
    	printf("Nhap lai so luong phan tu\n");
	} 
}while(num<0); 
return 0;
}


