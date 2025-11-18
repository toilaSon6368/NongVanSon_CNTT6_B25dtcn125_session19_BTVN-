#include <stdio.h>
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
void nhapMang(int **arr, int *n) {
    if (*arr != NULL) {
        free(*arr);
        *arr = NULL;
    }
    printf("Nhap so phan tu: ");
    if (scanf("%d", n) != 1 || *n <= 0) {
        printf("Loi nhap! So phan tu phai la so nguyen lon hon 0.\n");
        while (getchar() != '\n');
        *arr = NULL;
        *n = 0;
        return;
    }
    
    *arr = (int*)malloc(*n * sizeof(int));
    if (*arr == NULL) {
        printf("Loi! Khong the cap phat bo nho.\n");
        *n = 0;
        return;
    }
    
    printf("Nhap tung phan tu cho mang:\n");
    for (int i = 0; i < *n; i++) {
        printf("Phan tu thu %d: ", i);
        if (scanf("%d", (*arr + i)) != 1) {
            printf("Loi nhap! Vui long nhap so nguyen.\n");
            while (getchar() != '\n');
            free(*arr);
            *arr = NULL;
            *n = 0;
            return;
        }
    }
}

void hienThiMang(int *arr, int n) {
    if (n == 0 || arr == NULL) {
        printf("Mang rong, khong co gi de hien thi.\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tinhTong(int *arr, int n) {
    if (n == 0 || arr == NULL) {
        return 0;
    }
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return tong;
}

int timMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int *a = NULL;
    int n = 0;
    int luaChon;
    
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("==========================\n");
        printf("Lua chon cua ban: ");
        
        if (scanf("%d", &luaChon) != 1) {
            printf("Loi nhap! Vui long nhap so nguyen tu 1 den 6.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (luaChon) {
            case 1:
                nhapMang(&a, &n);
                break;
            case 2:
                hienThiMang(a, n);
                break;
            case 3:
                printf("Do dai cua mang la: %d\n", n);
                break;
            case 4:
                if (n == 0 || a == NULL) {
                    printf("Mang rong, tong la 0.\n");
                } else {
                    printf("Tong cac phan tu la: %d\n", tinhTong(a, n));
                }
                break;
            case 5:
                if (n == 0 || a == NULL) {
                    printf("Mang rong, khong co phan tu lon nhat.\n");
                } else {
                    printf("Phan tu lon nhat la: %d\n", timMax(a, n));
                }
                break;
            case 6:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 6.\n");
        }
    } while (luaChon != 6);
    
    if (a != NULL) {
        free(a);
    }
    return 0;
}
