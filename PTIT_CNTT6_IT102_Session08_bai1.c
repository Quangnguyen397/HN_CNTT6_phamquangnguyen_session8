#include <stdio.h>

int main(void) {
   int arr[5]={1,2,3,4,5};
   int size = sizeof(arr)/sizeof(int);
   for ( int i =0; i < 5; i++) {
       printf("arr[%d] = %d\n",i,arr[i]);

   }
       printf("%",size);
    return 0;
}