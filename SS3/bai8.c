#include <stdio.h>

int main() {
    int n, a, b, c, d, so_nghich_dao;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    a = n / 1000;          
    b = (n / 100) % 10;   
    c = (n / 10) % 10;     
    d = n % 10;           

	so_nghich_dao = d * 1000 + c * 100 + b * 10 + a;


    printf("So nghich dao la: %d\n", so_nghich_dao);

    return 0;
}

