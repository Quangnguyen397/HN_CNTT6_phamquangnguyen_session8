#include <stdio.h>

int main(void) {
    int n;


    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);


    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 1;
    }

    int arr[n];  // Khai báo mảng với kích thước n


    for (int i = 0; i < n; i++) {
        int temp;
        do {
            printf("Nhap so le cho arr[%d]: ", i);
            scanf("%d", &temp);
            if (temp % 2 == 0) {
                printf("Gia tri vua nhap la so chan. Vui long nhap lai.\n");
            }
        } while (temp % 2 == 0);
        arr[i] = temp;
    }


    printf("Mang so le vua nhap:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
