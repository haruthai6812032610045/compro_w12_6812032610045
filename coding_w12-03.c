#include <stdio.h>

// \033[32mฟังก์ชันรับ pointer ของ array และขนาด array\033[0m
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2; // \033[32mเข้าถึง element ผ่าน pointer และคูณ 2\033[0m
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    // \033[32mแสดงค่า array ก่อนเปลี่ยนแปลง\033[0m
    printf("Before: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    doubleArray(a, size); // \033[32mส่ง array เข้าไปในฟังก์ชันเพื่อคูณทุก element ด้วย 2\033[0m

    // \033[32mแสดงค่า array หลังจากเปลี่ยนแปลง\033[0m
    printf("\nAfter:  ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}