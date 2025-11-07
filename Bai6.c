#include <stdio.h>

int main() {
    int n;              
    int tong = 0;       
    int dem = 0;        
    float trung_binh;   
    printf("Nhap cac so nguyen (nhap 0 de dung):\n");

        do {
        printf("Nhap so: ");
        scanf("%d", &n);
        if (n != 0) {        
		tong += n;
        dem++;
        }

    } while (n != 0);       

        if (dem > 0) {
        trung_binh = tong / dem;
        printf("\nTong cac so: %d\n", tong);
        printf("Trung binh cong: %.2f\n", trung_binh);
    } else {
        printf("\nBan chua nhap so hop le nao!\n");
    }

    return 0;
}

