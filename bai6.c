#include <stdio.h>

int timKiem(int *p, int n, int value) {
    for (int i = 0; i < n; i++) {
        if (*(p + i) == value) {   
            return i;         
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int value = 7;

    int result = timKiem(arr, n, value);

    printf("Vi tri phan tu %d trong mang: %d\n", value, result);

    return 0;
}
//Ham nhan tham so la int *p, nghia la con tro tro toi phan tu dau tien cua mang.
//  *(p + i)
//Truy cap phan tu thu i bang phep toan con tro.
//  return i;
//Tra ve vi tri (index) cua phan tu tim thay.
