#include <stdio.h>

int main(void) {
    int rows, cols;


    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);


    if (rows <= 0 || cols <= 0) {
        printf("So hang va cot phai lon hon 0.\n");
        return 1;
    }

    int arr[rows][cols];  // Khai báo mảng 2 chiều


    printf("Nhap cac phan tu cho mang 2 chieu:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    
    printf("Mang 2 chieu vua nhap:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", arr[i][j]);  // In với độ rộng cố định để căn chỉnh
        }
        printf("\n");
    }

    return 0;
}
