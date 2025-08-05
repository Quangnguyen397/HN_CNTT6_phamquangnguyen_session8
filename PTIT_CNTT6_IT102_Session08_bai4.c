#include <stdio.h>

int main(void) {
    int arr[5] = {1, 2, 3, 4, 5};
    int n;

    printf("Moi nguoi dung nhap vao so phan tu cua mang (toi da 5): ");
    scanf("%d", &n);

    if (n < 0 || n > 5) {
        printf("So phan tu khong hop le. Vui long nhap tu 0 den 5.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
