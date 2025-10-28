#include <stdio.h>

int main() {
    float so_khoi;
    float tong_tien = 0;

   
    printf("Nhap so m3 da su dung trong thang: ");
    scanf("%f", &so_khoi);

  
    if (so_khoi > 0) {
       
        if (so_khoi <= 10) {
            tong_tien = so_khoi * 6000;
        }
       
        else if (so_khoi <= 20) {
            tong_tien = (10 * 6000) + (so_khoi - 10) * 7000;
        }
       
        else if (so_khoi <= 30) {
            tong_tien = (10 * 6000) + (10 * 7000) + (so_khoi - 20) * 8500;
        }
        
        else {
            tong_tien = (10 * 6000) + (10 * 7000) + (10 * 8500) + (so_khoi - 30) * 10000;
        }
       
        printf("Tong so tien phai tra la: %.0f VNĐ\n", tong_tien);
    } else {
        printf("so met khoi lon hon la 0.\n");
    }

    return 0;
}
