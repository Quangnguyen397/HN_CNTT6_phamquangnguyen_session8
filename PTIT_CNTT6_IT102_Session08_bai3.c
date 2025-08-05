#include <stdio.h>

int main(void) {
    int arr[5];
    int flash = 0;
    printf("moi nguoi dung nhap   phan tu 1:");
    scanf("%d",&arr[0]);
    printf("moi nguoi dung nhap   phan tu 2:");
    scanf("%d",&arr[1]);
    printf("moi nguoi dung nhap   phan tu 3:");
    scanf("%d",&arr[2]);
    printf("moi nguoi dung nhap   phan tu 4:");
    scanf("%d",&arr[3]);
    printf("moi nguoi dung nhap   phan tu 5:");
    scanf("%d",&arr[4]);
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ",arr[i] );
            flash = 1;
        }
        }
           if (!flash) {
               printf("khong co so chan");
           }

        return 0;
    }


