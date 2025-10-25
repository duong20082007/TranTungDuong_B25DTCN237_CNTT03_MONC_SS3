#include <stdio.h>
int main(){
	float math, literatura, english, average, total;

	printf("Nhap vao math: ");
	scanf("%f",&math);

	printf("Nhap vao literatura: ");
	scanf("%f",&literatura);

	printf("Nhap vao english: ");
	scanf("%f",&english);

	total = math + literatura + english;
	average = total / 3;
	
	printf("Tong diem: %.2f\n", total);
	printf("Diem trung binh: %.2f\n", average);
	return 0;
}	 
