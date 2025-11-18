#include <stdio.h>
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}
int main() {
    int n;
    int *A = NULL; 
    int *B = NULL; 
    printf("Nhap so phan tu n cho ca hai mang: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 1;
    }
    A = (int*)malloc(n * sizeof(int));
    B = (int*)malloc(n * sizeof(int));
    if (A == NULL || B == NULL) {
        printf("Loi cap phat bo nho!\n");
        return 1;
    }
    printf("--- Nhap du lieu cho mang A ---\n");
    for (int i = 0; i < n; i++) {
        printf("  A[%d]: ", i);
        scanf("%d", (A + i));
    }
    copyArray(A, B, n);
    printf("\n--- Mang B (da sao chep tu A) ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(B + i));
    }
    printf("\n");
    free(A);
    free(B);
    return 0;
}

