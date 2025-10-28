#include <stdio.h>
int main() {
    // Khai bao bien
    float thuNhap, thueSuat, thuePhaiDong;
    // Nhap muc thu nhap
    printf("So Tien (trieu dong): ");
    scanf("%f", &thuNhap);
    // Xac dinh thue suat
    if (thuNhap <= 5)
        thueSuat = 5;
    else if (thuNhap <= 10)
        thueSuat = 10;
    else
        thueSuat = 15;
    // Tinh so thue phai dong
    thuePhaiDong = thuNhap * (thueSuat / 100);
    // Hien thi ket qua
    printf("Thue suat: %.0f%%\n", thueSuat);
    printf("Thue thu nhap phai dong: %.2f trieu dong\n", thuePhaiDong);
    return 0;
}

