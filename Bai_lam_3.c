#include <stdio.h>

int main() {
    // Khai bao bien
    float DiemTB;

    // Nhap diem trung binh tu ban phim
    printf("Nhap Diem (0 - 10): ");
    scanf("%f", &DiemTB);

    // Kiem tra dieu kien va in ket qua
    if (DiemTB >= 8)
        printf("Hoc luc gioi\n");
    else if (DiemTB >= 6.5)
        printf("Hoc luc kha\n");
    else if (DiemTB >= 5)
        printf("Hoc luc trung binh\n");
    else
        printf("Hoc luc yeu\n");

    return 0;
}

