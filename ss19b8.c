#include <stdio.h>
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}
void inChan(int *arr, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

bool laSoNguyenTo(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

void inNguyenTo(int *arr, int n) {
    printf("Cac phan tu la so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void daoNguocMang(int *arr, int n) {
    int *start = arr;
    int *end = arr + n - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("Mang sau khi dao nguoc: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) < *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep giam dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void timKiem(int *arr, int n, int x) {
    int found = 0;
    printf("Phan tu %d xuat hien tai vi tri: ", x);
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay");
    }
    printf("\n");
}

void menuSapXep(int *arr, int n) {
    int choice;
    do {
        printf("\n=== MENU SAP XEP ===\n");
        printf("1. Tang dan\n");
        printf("2. Giam dan\n");
        printf("3. Quay lai\n");
        printf("Lua chon cua ban: ");
        if (scanf("%d", &choice) != 1) {
            printf("Loi nhap! Vui long nhap so nguyen.\n");
            while (getchar() != '\n'); 
            continue;
        }
        
        switch (choice) {
            case 1:
                sapXepTang(arr, n);
                break;
            case 2:
                sapXepGiam(arr, n);
                break;
            case 3:
                return;
            default:
                printf("Lua chon khong hop le! Vui long chon 1-3.\n");
        }
    } while (choice != 3);
}
int main() {
    int arr[100];
    int n = 0;
    int choice;
    
    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap mang\n");
        printf("2. In so chan\n");
        printf("3. In so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        if (scanf("%d", &choice) != 1) {
            printf("Loi nhap! Vui long nhap so nguyen tu 1 den 7.\n");
            while (getchar() != '\n'); 
            continue;
        }
        
        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
                    printf("So phan tu khong hop le! Vui long nhap so nguyen 1-100.\n");
                    while (getchar() != '\n');
                    n = 0;
                } else {
                    nhapMang(arr, n);
                }
                break;
                
            case 2:
                if (n > 0) inChan(arr, n);
                else printf("Mang chua co du lieu!\n");
                break;
                
            case 3:
                if (n > 0) inNguyenTo(arr, n);
                else printf("Mang chua co du lieu!\n");
                break;
                
            case 4:
                if (n > 0) daoNguocMang(arr, n);
                else printf("Mang chua co du lieu!\n");
                break;
                
            case 5:
                if (n > 0) menuSapXep(arr, n);
                else printf("Mang chua co du lieu!\n");
                break;
                
            case 6:
                if (n > 0) {
                    int x;
                    printf("Nhap phan tu can tim: ");
                    if (scanf("%d", &x) != 1) {
                        printf("Loi nhap! Vui long nhap so nguyen.\n");
                        while (getchar() != '\n');
                    } else {
                        timKiem(arr, n, x);
                    }
                } else {
                    printf("Mang chua co du lieu!\n");
                }
                break;
                
            case 7:
                printf("Thoat chuong trinh!\n");
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon 1-7.\n");
        }
    } while (choice != 7);
    
    return 0;
}
