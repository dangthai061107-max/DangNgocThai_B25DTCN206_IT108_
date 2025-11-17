#include <stdio.h>

void capNhatPhanTu(int arr[], int viTri, int giaTriMoi) {
    arr[viTri] = giaTriMoi; 
}

int main() {
    int arr[5] = {1,2,3,4,5};  
    int viTri = 2;   
    int giaTriMoi =6;

    capNhatPhanTu(arr, viTri, giaTriMoi);

    printf("Mang sau khi cap nhat: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

