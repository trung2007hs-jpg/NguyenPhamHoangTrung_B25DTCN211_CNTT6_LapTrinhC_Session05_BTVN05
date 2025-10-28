#include <stdio.h>
#include <math.h>
int main() {
    // Khai bao bien
    int soKWh, loaiHo;
    float tienBacThang = 0, phuPhi, tongTien;
    // Nhap du lieu
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soKWh);
    printf("Nhap loai ho (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);
    if (soKWh < 0) {
        printf("So dien khong hop le.\n");
        return 0;
    }
    if (soKWh <= 50)
        tienBacThang = soKWh * 1500;
    else if (soKWh <= 100)
        tienBacThang = 50 * 1500 + (soKWh - 50) * 2000;
    else if (soKWh <= 200)
        tienBacThang = 50 * 1500 + 50 * 2000 + (soKWh - 100) * 2500;
    else
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (soKWh - 200) * 3000;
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
            printf("Loi: Loai ho khong hop le.\n");
            return 0;
    }
    tongTien = tienBacThang + phuPhi;
    printf("Tien dien bac thang: %.0f VND\n", round(tienBacThang));
    printf("Phu phi: %.0f VND\n", round(phuPhi));
    printf("Tong tien dien phai tra: %.0f VND\n", round(tongTien));
    return 0;
}

