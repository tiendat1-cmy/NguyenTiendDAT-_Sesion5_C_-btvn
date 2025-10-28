#include <stdio.h>

int main() {
    float soDien;
    int loaiHo;
    float tienBacThang = 0.0;
    float phuPhi = 0.0;
    float tongTien = 0.0;

    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%f", &soDien);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (soDien > 0) {
        if (soDien <= 50) {
            tienBacThang = soDien * 1500;
        } else if (soDien <= 100) {
            tienBacThang = (50 * 1500) + (soDien - 50) * 2000;
        } else if (soDien <= 200) {
            tienBacThang = (50 * 1500) + (50 * 2000) + (soDien - 100) * 2500;
        } else {
            tienBacThang = (50 * 1500) + (50 * 2000) + (100 * 2500) + (soDien - 200) * 3000;	
        }
    }
    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: 
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le.\n");
            return 1; 
    }

  
    tongTien = tienBacThang + phuPhi;

   
    printf("\n--- Ket qua tinh tien dien ---\n");
    printf("So dien tieu thu: %.2f kWh\n", soDien);
    printf("Loai ho tieu dung: %d\n", loaiHo);
    printf("Tien dien bac thang: %.0f VNĐ\n", tienBacThang);
    printf("Phu phi: %.0f VNĐ\n", phuPhi);
    printf("Tong tien dien: %.0f VNĐ\n", tongTien);

    return 0;
}
