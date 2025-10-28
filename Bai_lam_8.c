#include <stdio.h>
#include <math.h>
int main() {
    int soM3;
    float tongTien = 0;
    printf("Nhap so m3 nuoc tieu thu: ");
    scanf("%d", &soM3);
    if (soM3 < 0) {
        printf("So m3 khong hop le.\n");
        return 0;
    }
    if (soM3 <= 10) {
        tongTien = soM3 * 6000;
    } 
    else if (soM3 <= 20) {
        tongTien = 10 * 6000 + (soM3 - 10) * 7000;
    } 
    else if (soM3 <= 30) {
        tongTien = 10 * 6000 + 10 * 7000 + (soM3 - 20) * 8500;
    } 
    else {
        tongTien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (soM3 - 30) * 10000;
    }
    printf("Tong tien phai tra: %.0f VND\n", round(tongTien));
    return 0;
}

