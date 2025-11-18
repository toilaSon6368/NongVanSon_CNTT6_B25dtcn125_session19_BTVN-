#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;  
    *odd = 0;   
    for(int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            (*even)++; // le tang
        } else {
            (*odd)++;   // chan tang
        }
    }
}
int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    
    int arr[n]; 
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int even, odd;
    countEvenOdd(arr, n, &even, &odd);
    printf("So phan tu chan: %d\n", even);
    printf("So phan tu le: %d\n", odd);
    return 0;
}


