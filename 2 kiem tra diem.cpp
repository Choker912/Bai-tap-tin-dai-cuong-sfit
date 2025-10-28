#include <stdio.h>
#include <math.h>
#include <string.h>
typedef struct {
    float toan, ly, hoa, dtb;
    char xeploai[20];
} SinhVien;

void xepLoai(SinhVien *sv) {
    if (sv->dtb >= 8)
        strcpy(sv->xeploai, "Gioi");
    else if (sv->dtb >= 6.5)
        strcpy(sv->xeploai, "Kha");
    else if (sv->dtb >= 5)
        strcpy(sv->xeploai, "Trung binh");
    else
        strcpy(sv->xeploai, "Yeu");
}

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    SinhVien sv[n];

    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Toan: "); scanf("%f", &sv[i].toan);
        printf("Ly: ");   scanf("%f", &sv[i].ly);
        printf("Hoa: ");  scanf("%f", &sv[i].hoa);
        sv[i].dtb = (sv[i].toan + sv[i].ly + sv[i].hoa) / 3.0;
        xepLoai(&sv[i]);
    }

    printf("\n------------------------------------------------------\n");
    printf("STT | Toan |  Ly  | Hoa |  DTB  | Xep loai\n");
    printf("------------------------------------------------------\n");

    int gioi = 0, kha = 0, tb = 0, yeu = 0;
    for (int i = 0; i < n; i++) {
        printf("%-3d | %-4.1f | %-4.1f | %-4.1f | %-5.2f | %-11s\n",
               i + 1, sv[i].toan, sv[i].ly, sv[i].hoa, sv[i].dtb, sv[i].xeploai);

        if (strcmp(sv[i].xeploai, "Gioi") == 0) gioi++;
        else if (strcmp(sv[i].xeploai, "Kha") == 0) kha++;
        else if (strcmp(sv[i].xeploai, "Trung binh") == 0) tb++;
        else yeu++;
    }

    printf("------------------------------------------------------\n");
    printf("Tong ket:\n");
    printf("Gioi: %d\n", gioi);
    printf("Kha: %d\n", kha);
    printf("Trung binh: %d\n", tb);
    printf("Yeu: %d\n", yeu);

    return 0;
}
