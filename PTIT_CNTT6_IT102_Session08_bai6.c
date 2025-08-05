#include <stdio.h>

int main(void) {
    int arr[5];


    printf("Nhap 5 so nguyen:\n");
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }


    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            arr[i] += 3;  // số chẵn
        } else {
            arr[i] += 2;  // số lẻ
        }
    }


    printf("Mang sau khi thay doi:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
